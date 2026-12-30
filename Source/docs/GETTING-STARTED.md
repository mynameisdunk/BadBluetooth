# Getting this page live on GitHub Pages

You have two files in this `docs` folder: `index.html` (the page itself)
and `style.css` (the look of it). There's no `audio` folder this time —
your demo clips are videos hosted on YouTube and just embedded on the
page, so the repo itself stays tiny. Here's how to get from "files on my
computer" to "a real URL I can send someone."

## 1. Look at it before doing anything else

Just double-click `index.html`. It'll open in your browser and you'll see
exactly what it looks like right now, placeholder text and grey boxes
where the videos will go (the YouTube embeds won't load until you swap in
real video IDs in step 4). Every time you edit the file and save, refresh
the browser tab to see the change. This works with zero setup — no
servers, no installs, nothing.

## 2. Move this folder into place

Right now this `docs` folder is sitting inside your `Source` folder. It
needs to move so it sits **next to** `Source`, not inside it — i.e. at the
top level of your `BadBluetooth` project, alongside the `.jucer` file and
`README.md`. Drag the whole `docs` folder there.

## 3. Record and upload your demo videos

For each example on the page, you're recording a short clip of the
before/after sound with the waveform and the plugin's own parameters
visible and moving, driven by automation. Once a clip is recorded:

1. Export/render the video from wherever you recorded it (screen
   recording software, or your DAW if it exports video directly).
2. Go to https://studio.youtube.com and upload the video.
3. When YouTube asks for visibility, choose **Unlisted** — this means the
   video won't show up in search or on your channel page, but anyone with
   the direct link (including the embed on your site) can watch it. Avoid
   **Private**, since that blocks embedding on other pages entirely.
4. Once it's uploaded, look at the video's URL. It'll look like:

       https://www.youtube.com/watch?v=dQw4w9WgXcQ

   The part after `v=` (here, `dQw4w9WgXcQ`) is the video ID you need for
   the next step.

## 4. Paste the video ID into index.html

Open `index.html` and find the example block for that clip. Inside it
you'll see something like:

    <iframe
      src="https://www.youtube.com/embed/YOUTUBE_VIDEO_ID"
      ...

Replace `YOUTUBE_VIDEO_ID` with the real ID from step 3 (just that part —
leave the rest of the URL as `https://www.youtube.com/embed/` in front of
it). Save the file, refresh `index.html` in your browser, and the real
video should now play right there on the page.

Repeat for each example block. If you're adding more examples than the
three placeholders already here (one per instrument in your recording
plan — drum loop, drum machine, synth chords, rhythm guitar, bass, full
song), copy a whole `<section class="example">...</section>` block and
edit it the same way — instructions are in the comment near the top of
`index.html`.

## 5. Get it into your GitHub repo

If you already have this project cloned on your computer and usually use
git/GitHub Desktop/an IDE's git panel to commit and push:
- Add the `docs` folder like any other change (`git add docs`), commit,
  and push to `main` as normal.

If you don't currently have a local clone and mostly use the GitHub
website:
- Go to https://github.com/mynameisdunk/BadBluetooth
- Click "Add file" > "Upload files"
- Drag the `docs` folder in (GitHub will keep the folder structure)
- Commit directly to `main`

Either way, the goal is: your repo's `main` branch has a `docs` folder at
the top level containing `index.html` and `style.css`.

## 6. Turn on GitHub Pages

- Go to https://github.com/mynameisdunk/BadBluetooth/settings/pages
- Under "Build and deployment" > "Source", choose **Deploy from a branch**
- Under "Branch", choose **main** and **/docs**, then click **Save**
- GitHub will show a banner saying it's building the site — this takes
  a minute or two the first time

## 7. Find your live URL

Once it's built, the same Pages settings page will show your live link,
which will look like:

    https://mynameisdunk.github.io/BadBluetooth/

That's the link you'd actually send someone.

## 8. Updating it later

Any time you edit `index.html`, swap in a new video ID, or change
anything else in the `docs` folder and push that change to `main`, GitHub
Pages rebuilds automatically within a minute or two — no extra steps
needed. Swapping out a video is even simpler: re-upload to YouTube as a
new unlisted video and update the ID in `index.html` — you never need to
touch the repo's file size or history to do it, which is the whole
advantage of embedding instead of hosting the video file yourself.
