# CLAP Embedded hardware extension examples

This is just a continuation of the example in https://github.com/baconpaul/dev_embedded_host refactored into separate plugins to give developers a base to work on when developping for this ext.

> ⚠️ Work in progress

![](doc/screenshot.png)

## Saw filter

> `plugins/saw_filter`

The original example in https://github.com/baconpaul/dev_embedded_host, a saw into a filter with a nice GUI. Thanks Paul!  

## ValleyAudio Interzone in a CLAP

> `plugins/ValleyAudio-Interzone`

Based on https://valleyaudio.github.io/rack/interzone/  
This plugin expects https://framagit.org/acidsoft/ValleyInterzone-plugin to be cloned in `plugins/ValleyAudio-Interzone/lib/ValleyInterzone-plugin`

## Faust DSP

> `plugins/faust`

Basic polyphonic synth using examples from the online Faust IDE  
Change the #include in dsp.h to change the synth

Any faust dsp file that uses the standard "gate" and "freq" should work with minimal changes: it is required to add a v/h bargraph called "env" to provide the current volume of independent voices so they can be reused when it decays near silent.

The plugin supports some Faust metadata:  
- add a `"[ParamA]"` through D key to an hslider() to have it used by the plugins, ranges and values are automatically mapped
- patch name and author fields are also used if present