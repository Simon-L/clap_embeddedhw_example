# CLAP Embedded hardware extension example

This is just the example in https://github.com/baconpaul/dev_embedded_host refactored into a separate plugin to figure out the extension better

The commits were made incrementally so that the steps taken are clear


> ⚠️ Far from ready, this is full of commented-out code and the names don't reflect the actual implementation :)

![](doc/screenshot.png)

## ValleyAudio Interzone in a CLAP

> `plugins/ValleyAudio-Interzone`

Based on https://valleyaudio.github.io/rack/interzone/  
This plugin expects https://framagit.org/acidsoft/ValleyInterzone-plugin to be cloned in `plugins/ValleyAudio-Interzone/lib/ValleyInterzone-plugin`