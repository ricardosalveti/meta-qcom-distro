# On top of qcom-distro-sota.inc: boot the ostree deployment from a composefs
# image whose commit is signed and enforced with fs-verity, and keep the
# kernel command line sealed in the UKI, published as a systemd-boot type #2
# entry. The sealed UKI settings need meta-updater's OSTREE_SEALED_UKI and
# OSTREE_SYSTEMD_BOOT_TYPE2 support, and the latter needs an OE-Core with
# UKI_OS_RELEASE in uki.bbclass. The composefs signing keys are generated
# per build directory (cfs-signed's CFS_GENERATE_KEYS) and are for
# development only, and the UKI is not signed for Secure Boot here
# (uki.bbclass UKI_SB_KEY and UKI_SB_CERT).
INHERIT += "cfs-signed"
OSTREE_SEALED_UKI ?= "1"
OSTREE_SYSTEMD_BOOT_TYPE2 ?= "1"

DISTRO_NAME:append = " (sealed)"
