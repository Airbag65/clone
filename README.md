endeavour-export created: 2025-10-21-162949

Files included (if present):
 - pacman-explicit.txt    : explicitly installed repo packages
 - pacman-foreign.txt     : foreign/AUR packages
 - pacman-all.txt         : all installed packages with versions
 - pkg (folder)           : pacman cache (/var/cache/pacman/pkg) (optional)
 - plymouth-system.tgz    : /etc/plymouth /usr/share/plymouth /lib/plymouth
 - kde-user-themes-and-configs.tgz : user plasma themes and config files
 - kde-system-themes.tgz  : system-wide plasma theme directories

Restore notes:
 - Extract archives to appropriate locations (use root for system files).
 - Install repo packages with: sudo pacman -S --needed - < pacman-repo-only.txt
 - Install AUR/foreign packages using your AUR helper (yay/paru).
 - For plymouth: ensure 'plymouth' is installed, add 'plymouth' hook to /etc/mkinitcpio.conf, then run 'sudo mkinitcpio -P' and update your bootloader (grub-install/grub-mkconfig or systemd-boot).
 - For Plasma themes: extract user themes to ~/.local/share/... then apply in System Settings or use 'plasmapkg2 --install <theme-folder>' / 'lookandfeeltool' if applicable. Restart plasmashell after applying: killall plasmashell; kstart5 plasmashell

