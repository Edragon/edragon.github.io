


# VLC-dat

- [[camera-ip-dat]] - [[VLC-dat]] - [[SDK-dat]]

- [[linux-dat]] - [[log-dat]]

- [[VLC-dat]] - [[RTSP-dat]]

- [[VLC-dat]] - [[RTSP-dat]] - [[IP-dat]] - [[camera-ip-dat]]


rtsp://192.168.1.101:554/stream=0

rtsp://192.168.1.101:554/

- [[ffprobe-dat]]

ffprobe -rtsp_transport tcp -i "rtsp://root:***@192.168.1.101:554/stream=0"

## debug 

ctrl+M open messages 

## errors


### password == fixed 

最可能的原因是：majestic 的 RTSP 需要认证，而你没有传用户名和密码（DESCRIBE 返回 401，VLC 就连不上）。

把账号密码加进 URL - [[VTX-openIPC-SDK-dat]]

**rtsp://root:12345@192.168.1.101:554/stream=0**


main debug: processing request item: rtsp://192.168.1.101:554/stream=0, node: Playlist, skip: 0
main debug: rebuilding array of current - root Playlist
main debug: rebuild done - 13 items, index 12
main debug: starting playback of new item
main debug: resyncing on rtsp://192.168.1.101:554/stream=0
main debug: rtsp://192.168.1.101:554/stream=0 is at 12
main debug: creating new input thread
main debug: Creating an input for 'rtsp://192.168.1.101:554/stream=0'
main debug: requesting art for new input thread
main debug: using timeshift granularity of 50 MiB
main debug: using timeshift path: C:\Users\ADMINI~1\AppData\Local\Temp
main debug: `rtsp://192.168.1.101:554/stream=0' gives access `rtsp' demux `any' path `192.168.1.101:554/stream=0'
main debug: creating demux: access='rtsp' demux='any' location='192.168.1.101:554/stream=0' file='\\192.168.1.101:554\stream=0'
main debug: looking for access_demux module matching "rtsp": 15 candidates
live555 debug: version 2016.11.28
main debug: looking for meta fetcher module matching "any": 1 candidates
lua debug: Trying Lua scripts in C:\Users\Administrator\AppData\Roaming\vlc\lua\meta\fetcher
lua debug: Trying Lua scripts in D:\Program Files\VideoLAN\VLC\lua\meta\fetcher
main debug: no meta fetcher modules matched
main debug: looking for art finder module matching "any": 2 candidates
lua debug: Trying Lua scripts in C:\Users\Administrator\AppData\Roaming\vlc\lua\meta\art
lua debug: Trying Lua scripts in D:\Program Files\VideoLAN\VLC\lua\meta\art
lua debug: Trying Lua playlist script D:\Program Files\VideoLAN\VLC\lua\meta\art\00_musicbrainz.luac
lua debug: skipping script (unmatched scope) D:\Program Files\VideoLAN\VLC\lua\meta\art\00_musicbrainz.luac
lua debug: Trying Lua playlist script D:\Program Files\VideoLAN\VLC\lua\meta\art\01_googleimage.luac
lua debug: skipping script (unmatched scope) D:\Program Files\VideoLAN\VLC\lua\meta\art\01_googleimage.luac
lua debug: Trying Lua playlist script D:\Program Files\VideoLAN\VLC\lua\meta\art\02_frenchtv.luac
lua debug: skipping script (unmatched scope) D:\Program Files\VideoLAN\VLC\lua\meta\art\02_frenchtv.luac
lua debug: Trying Lua playlist script D:\Program Files\VideoLAN\VLC\lua\meta\art\03_lastfm.luac
lua debug: skipping script (unmatched scope) D:\Program Files\VideoLAN\VLC\lua\meta\art\03_lastfm.luac
main debug: no art finder modules matched
qt debug: IM: Setting an input
live555 debug: we will now try HTTP tunneling mode
live555 debug: connection error -10057
live555 error: Failed to connect with rtsp://192.168.1.101:554/stream=0
main debug: no access_demux modules matched
main debug: creating access: rtsp://192.168.1.101:554/stream=0
main debug: (path: \\192.168.1.101:554\stream=0)
main debug: looking for access module matching "rtsp": 27 candidates
satip debug: try to open 'rtsp://192.168.1.101:554/stream=0'
satip debug: connect to host '192.168.1.101'
main debug: net: connecting to 192.168.1.101 port 554
main debug: connection succeeded (socket = 1760)
main debug: net: opening 0.0.0.0 datagram port 9156
main debug: net: opening 0.0.0.0 datagram port 9157
satip error: Failed to setup RTSP session
main debug: net: connecting to 192.168.1.101 port 554
main debug: connection succeeded (socket = 1760)
access_realrtsp warning: Cseq mismatch, got 1, assumed 0
access_realrtsp debug: rtsp connected
access_realrtsp warning: only real/helix rtsp servers supported for now
main debug: no access modules matched
main debug: dead input
main debug: changing item without a request (current 12/13)
main debug: nothing to play
qt debug: IM: Deleting the input



### wrong network LAN 

main debug: processing request item: rtsp://192.168.1.101:554/stream=0, node: Playlist, skip: 0
main debug: rebuilding array of current - root Playlist
main debug: rebuild done - 11 items, index 10
main debug: starting playback of new item
main debug: resyncing on rtsp://192.168.1.101:554/stream=0
main debug: rtsp://192.168.1.101:554/stream=0 is at 10
main debug: creating new input thread
main debug: Creating an input for 'rtsp://192.168.1.101:554/stream=0'
main debug: requesting art for new input thread
main debug: using timeshift granularity of 50 MiB
main debug: looking for meta fetcher module matching "any": 1 candidates
main debug: using timeshift path: C:\Users\ADMINI~1\AppData\Local\Temp
main debug: `rtsp://192.168.1.101:554/stream=0' gives access `rtsp' demux `any' path `192.168.1.101:554/stream=0'
main debug: creating demux: access='rtsp' demux='any' location='192.168.1.101:554/stream=0' file='\\192.168.1.101:554\stream=0'
main debug: looking for access_demux module matching "rtsp": 15 candidates
live555 debug: version 2016.11.28
lua debug: Trying Lua scripts in C:\Users\Administrator\AppData\Roaming\vlc\lua\meta\fetcher
lua debug: Trying Lua scripts in D:\Program Files\VideoLAN\VLC\lua\meta\fetcher
main debug: no meta fetcher modules matched
main debug: looking for art finder module matching "any": 2 candidates
lua debug: Trying Lua scripts in C:\Users\Administrator\AppData\Roaming\vlc\lua\meta\art
lua debug: Trying Lua scripts in D:\Program Files\VideoLAN\VLC\lua\meta\art
lua debug: Trying Lua playlist script D:\Program Files\VideoLAN\VLC\lua\meta\art\00_musicbrainz.luac
lua debug: skipping script (unmatched scope) D:\Program Files\VideoLAN\VLC\lua\meta\art\00_musicbrainz.luac
lua debug: Trying Lua playlist script D:\Program Files\VideoLAN\VLC\lua\meta\art\01_googleimage.luac
lua debug: skipping script (unmatched scope) D:\Program Files\VideoLAN\VLC\lua\meta\art\01_googleimage.luac
lua debug: Trying Lua playlist script D:\Program Files\VideoLAN\VLC\lua\meta\art\02_frenchtv.luac
lua debug: skipping script (unmatched scope) D:\Program Files\VideoLAN\VLC\lua\meta\art\02_frenchtv.luac
lua debug: Trying Lua playlist script D:\Program Files\VideoLAN\VLC\lua\meta\art\03_lastfm.luac
lua debug: skipping script (unmatched scope) D:\Program Files\VideoLAN\VLC\lua\meta\art\03_lastfm.luac
main debug: no art finder modules matched
qt debug: IM: Setting an input
live555 debug: connection timeout
live555 error: Failed to connect with rtsp://192.168.1.101:554/stream=0
main debug: no access_demux modules matched
main debug: creating access: rtsp://192.168.1.101:554/stream=0
main debug: (path: \\192.168.1.101:554\stream=0)
main debug: looking for access module matching "rtsp": 27 candidates
satip debug: try to open 'rtsp://192.168.1.101:554/stream=0'
satip debug: connect to host '192.168.1.101'
main debug: net: connecting to 192.168.1.101 port 554
main warning: connection timed out
satip error: Failed to connect to RTSP server 192.168.1.101:554
main debug: net: connecting to 192.168.1.101 port 554
main warning: connection timed out
access_realrtsp error: cannot connect to 192.168.1.101:554
access_realrtsp debug: could not connect to: 192.168.1.101:554/stream=0
main debug: no access modules matched
main debug: dead input
main debug: changing item without a request (current 10/11)
main debug: nothing to play
qt debug: IM: Deleting the input




## ref 