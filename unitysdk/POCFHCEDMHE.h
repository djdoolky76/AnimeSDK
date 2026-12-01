#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DepthOfFieldMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DownSampleLevel.h"
#include "unitysdk/UnityEngine/Rendering/Universal/FilmGrainLookup.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SampleDistanceMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole::Config { class ConfigChromaticAberration; }
namespace MoleMole::Config { class ConfigEntityAmplifyOcclusionEffect; }
namespace MoleMole::Config { class ConfigEntityAutoExposureEffect; }
namespace MoleMole::Config { class ConfigEntityAvatarColorCorrection; }
namespace MoleMole::Config { class ConfigEntityCausticsEffect; }
namespace MoleMole::Config { class ConfigEntityChannelMixerEffect; }
namespace MoleMole::Config { class ConfigEntityCharacterIgnisFatuusEffect; }
namespace MoleMole::Config { class ConfigEntityCharacterVolumeProxyEffect; }
namespace MoleMole::Config { class ConfigEntityColorAdjustment; }
namespace MoleMole::Config { class ConfigEntityColorCurvesEffect; }
namespace MoleMole::Config { class ConfigEntityColorLookupEffect; }
namespace MoleMole::Config { class ConfigEntityCullingEffect; }
namespace MoleMole::Config { class ConfigEntityDepthOfFieldEffect; }
namespace MoleMole::Config { class ConfigEntityDirectionalBlurEffect; }
namespace MoleMole::Config { class ConfigEntityDistortionEffect; }
namespace MoleMole::Config { class ConfigEntityFXColorCorrection; }
namespace MoleMole::Config { class ConfigEntityFXComicDotEffect; }
namespace MoleMole::Config { class ConfigEntityFXFogEffect; }
namespace MoleMole::Config { class ConfigEntityFilmGrain; }
namespace MoleMole::Config { class ConfigEntityGaussianBlurEffect; }
namespace MoleMole::Config { class ConfigEntityGlitchEffect; }
namespace MoleMole::Config { class ConfigEntityLensDirtEffect; }
namespace MoleMole::Config { class ConfigEntityLiftGammaGainEffect; }
namespace MoleMole::Config { class ConfigEntityLightingEffect; }
namespace MoleMole::Config { class ConfigEntityMonsterIgnisFatuusEffect; }
namespace MoleMole::Config { class ConfigEntityMotionBlurEffect; }
namespace MoleMole::Config { class ConfigEntityNapCapsuleAOLightingEffect; }
namespace MoleMole::Config { class ConfigEntityNapContactShadowEffect; }
namespace MoleMole::Config { class ConfigEntityOldCRTEffect; }
namespace MoleMole::Config { class ConfigEntityPaniniProjectionEffect; }
namespace MoleMole::Config { class ConfigEntityPartialBlurEffect; }
namespace MoleMole::Config { class ConfigEntityRadialBlur; }
namespace MoleMole::Config { class ConfigEntityScreenEffect; }
namespace MoleMole::Config { class ConfigEntityScreenSpaceAmbientOcclusionEffect; }
namespace MoleMole::Config { class ConfigEntityScreenSpacePlanarReflectionEffect; }
namespace MoleMole::Config { class ConfigEntityScreenSpaceReflectionEffect; }
namespace MoleMole::Config { class ConfigEntityShadowsMidtonesHighlightsEffect; }
namespace MoleMole::Config { class ConfigEntitySplitToningEffect; }
namespace MoleMole::Config { class ConfigEntityTonemappingEffect; }
namespace MoleMole::Config { class ConfigEntityUnsharpMaskEffect; }
namespace MoleMole::Config { class ConfigEntityVREffectsEffect; }
namespace MoleMole::Config { class ConfigEntityVignette; }
namespace MoleMole::Config { class ConfigEntityWhiteBalanceEffect; }
namespace MoleMole::Config { class ConfigLensDistortion; }
namespace MoleMole::Config { class ConfigNapBloom; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define POCFHCEDMHE_ACPJCLNPCJB_OFFSET UNITYSDK_OFFSET(0x1CF3D410)
#define POCFHCEDMHE_ADCODPHJHKK_OFFSET UNITYSDK_OFFSET(0x1CF60820)
#define POCFHCEDMHE_ADENPMBPLDD_OFFSET UNITYSDK_OFFSET(0x1CF4A0E0)
#define POCFHCEDMHE_ADMNHFDLOMN_OFFSET UNITYSDK_OFFSET(0x1CF68750)
#define POCFHCEDMHE_ADNOGMLMKMN_OFFSET UNITYSDK_OFFSET(0x1CF43280)
#define POCFHCEDMHE_AEGMLLCLLPF_OFFSET UNITYSDK_OFFSET(0x1CF3E800)
#define POCFHCEDMHE_AGGNACJINPI_OFFSET UNITYSDK_OFFSET(0x1CF5E8D0)
#define POCFHCEDMHE_AGJFLGCEIBN_OFFSET UNITYSDK_OFFSET(0x1CF41B90)
#define POCFHCEDMHE_AHCNOLDLFLE_OFFSET UNITYSDK_OFFSET(0x1CF587D0)
#define POCFHCEDMHE_AHEENHEBNIK_OFFSET UNITYSDK_OFFSET(0x1CF63440)
#define POCFHCEDMHE_AICMIBEKACL_OFFSET UNITYSDK_OFFSET(0x1CF55BD0)
#define POCFHCEDMHE_AIHJAOIPGMI_OFFSET UNITYSDK_OFFSET(0x1CF46EA0)
#define POCFHCEDMHE_AIJGIDJLFIM_OFFSET UNITYSDK_OFFSET(0x1CF41110)
#define POCFHCEDMHE_ALMGNMHHHPF_OFFSET UNITYSDK_OFFSET(0x1CF59850)
#define POCFHCEDMHE_AMABLLNMFIM_OFFSET UNITYSDK_OFFSET(0x1CF53E50)
#define POCFHCEDMHE_ANGOIGAOPAO_OFFSET UNITYSDK_OFFSET(0x1CF638D0)
#define POCFHCEDMHE_ANNDMKFLLLH_OFFSET UNITYSDK_OFFSET(0x1CF3C540)
#define POCFHCEDMHE_ANODIHGHBEI_OFFSET UNITYSDK_OFFSET(0x1CF5E320)
#define POCFHCEDMHE_AOCELKEKDPE_OFFSET UNITYSDK_OFFSET(0x1CF49920)
#define POCFHCEDMHE_AOGNBPONBCJ_OFFSET UNITYSDK_OFFSET(0x1CF3C600)
#define POCFHCEDMHE_APOIKIFCMEO_OFFSET UNITYSDK_OFFSET(0x1CF634A0)
#define POCFHCEDMHE_BCGMGFONNKO_OFFSET UNITYSDK_OFFSET(0x1CF66080)
#define POCFHCEDMHE_BDEKHBCGAFD_OFFSET UNITYSDK_OFFSET(0x1CF43750)
#define POCFHCEDMHE_BDFKKPPCKIB_OFFSET UNITYSDK_OFFSET(0x1CF47DA0)
#define POCFHCEDMHE_BDLOOIACFEK_OFFSET UNITYSDK_OFFSET(0x1CF3FC20)
#define POCFHCEDMHE_BECMICJNLHL_OFFSET UNITYSDK_OFFSET(0x1CF63DA0)
#define POCFHCEDMHE_BGMACCLCNMO_OFFSET UNITYSDK_OFFSET(0x1CF454A0)
#define POCFHCEDMHE_BIDDNPECAMI_OFFSET UNITYSDK_OFFSET(0x1CF4DF60)
#define POCFHCEDMHE_BINIMBFPIPN_OFFSET UNITYSDK_OFFSET(0x1CF639F0)
#define POCFHCEDMHE_BJBEFGBJBFO_OFFSET UNITYSDK_OFFSET(0x1CF411D0)
#define POCFHCEDMHE_BJBLDBNLEAN_OFFSET UNITYSDK_OFFSET(0x1CF41230)
#define POCFHCEDMHE_BJKMCINCLBC_OFFSET UNITYSDK_OFFSET(0x1CF44A50)
#define POCFHCEDMHE_BKAOMDBAHAN_OFFSET UNITYSDK_OFFSET(0x1CF44F20)
#define POCFHCEDMHE_BKLFECMDDDE_OFFSET UNITYSDK_OFFSET(0x1CF64C50)
#define POCFHCEDMHE_BMEKNKBKEDP_OFFSET UNITYSDK_OFFSET(0x1CF64F90)
#define POCFHCEDMHE_BNIHOHMNDCM_OFFSET UNITYSDK_OFFSET(0x1CF5CFB0)
#define POCFHCEDMHE_BNMOLDPKHOO_OFFSET UNITYSDK_OFFSET(0x1CF4F5C0)
#define POCFHCEDMHE_BOMJDPNODGO_OFFSET UNITYSDK_OFFSET(0x1CF4DB50)
#define POCFHCEDMHE_BPABFIKNAMI_1_OFFSET UNITYSDK_OFFSET(0x1CF5E380)
#define POCFHCEDMHE_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1CF5DD80)
#define POCFHCEDMHE_CAELFHCBLPA_OFFSET UNITYSDK_OFFSET(0x1CF42CE0)
#define POCFHCEDMHE_CAOLNPNHIPJ_OFFSET UNITYSDK_OFFSET(0x1CF49D40)
#define POCFHCEDMHE_CBOGCGJLAKH_OFFSET UNITYSDK_OFFSET(0x1CF60A90)
#define POCFHCEDMHE_CBPKBIGHKHB_OFFSET UNITYSDK_OFFSET(0x1CF4A410)
#define POCFHCEDMHE_CDEADNMFOMK_OFFSET UNITYSDK_OFFSET(0x1CF55170)
#define POCFHCEDMHE_CDFCGJINNJI_OFFSET UNITYSDK_OFFSET(0x1CF5CF50)
#define POCFHCEDMHE_CDNJFBGGOOD_OFFSET UNITYSDK_OFFSET(0x1CF469D0)
#define POCFHCEDMHE_CECILALBKEN_OFFSET UNITYSDK_OFFSET(0x1CF61B90)
#define POCFHCEDMHE_CENGEMCGIOD_OFFSET UNITYSDK_OFFSET(0x1CF484F0)
#define POCFHCEDMHE_CEPOKEAKPFP_OFFSET UNITYSDK_OFFSET(0x1CF5D910)
#define POCFHCEDMHE_CFDGLDGBEGG_OFFSET UNITYSDK_OFFSET(0x1CF5D5D0)
#define POCFHCEDMHE_CFKDMLPAKOG_OFFSET UNITYSDK_OFFSET(0x1CF48EC0)
#define POCFHCEDMHE_CGAOMEMKGGH_OFFSET UNITYSDK_OFFSET(0x1CF44D20)
#define POCFHCEDMHE_CGBDIFAAIPK_OFFSET UNITYSDK_OFFSET(0x1CF54F70)
#define POCFHCEDMHE_CHGEBCEIEHN_OFFSET UNITYSDK_OFFSET(0x1CF5A350)
#define POCFHCEDMHE_CKDBNFCAAPM_OFFSET UNITYSDK_OFFSET(0x1CF672C0)
#define POCFHCEDMHE_CKGLEGICKLM_OFFSET UNITYSDK_OFFSET(0x1CF66DD0)
#define POCFHCEDMHE_CKHPDMIINFK_OFFSET UNITYSDK_OFFSET(0x1CF404C0)
#define POCFHCEDMHE_CLHPGJGFKBK_OFFSET UNITYSDK_OFFSET(0x1CF4F8A0)
#define POCFHCEDMHE_CMDJMGAPGDC_OFFSET UNITYSDK_OFFSET(0x1CF66350)
#define POCFHCEDMHE_CNEOIEJBMGP_OFFSET UNITYSDK_OFFSET(0x1CF549F0)
#define POCFHCEDMHE_CNMBKDMCBLD_OFFSET UNITYSDK_OFFSET(0x1CF67FB0)
#define POCFHCEDMHE_COFDPIJNLNF_OFFSET UNITYSDK_OFFSET(0x1CF50E10)
#define POCFHCEDMHE_COGNBFJKCAC_OFFSET UNITYSDK_OFFSET(0x1CF60D00)
#define POCFHCEDMHE_COJEJNGGJIB_OFFSET UNITYSDK_OFFSET(0x1CF4A140)
#define POCFHCEDMHE_CPFDEJIGIDF_OFFSET UNITYSDK_OFFSET(0x1CF58D50)
#define POCFHCEDMHE_CPOHGNJCKPF_OFFSET UNITYSDK_OFFSET(0x1CF62480)
#define POCFHCEDMHE_CPPNCGPLLHJ_OFFSET UNITYSDK_OFFSET(0x1CF5C9D0)
#define POCFHCEDMHE_DAJFPNJJIDN_OFFSET UNITYSDK_OFFSET(0x1CF628F0)
#define POCFHCEDMHE_DCMNGHFPCMA_OFFSET UNITYSDK_OFFSET(0x1CF41990)
#define POCFHCEDMHE_DCOKAMKOPNF_OFFSET UNITYSDK_OFFSET(0x1CF3F300)
#define POCFHCEDMHE_DEEPJIBCOJG_OFFSET UNITYSDK_OFFSET(0x1CF41720)
#define POCFHCEDMHE_DEIBPGBNKLK_OFFSET UNITYSDK_OFFSET(0x1CF61650)
#define POCFHCEDMHE_DFJMMAKLAKL_OFFSET UNITYSDK_OFFSET(0x1CF3F940)
#define POCFHCEDMHE_DGDLNHINEDA_OFFSET UNITYSDK_OFFSET(0x1CF66C50)
#define POCFHCEDMHE_DGEMLNEAKFC_OFFSET UNITYSDK_OFFSET(0x1CF69050)
#define POCFHCEDMHE_DGKAIKADPNO_OFFSET UNITYSDK_OFFSET(0x1CF537E0)
#define POCFHCEDMHE_DHFMBGFDPOO_OFFSET UNITYSDK_OFFSET(0x1CF437B0)
#define POCFHCEDMHE_DHKGPOBHFLH_OFFSET UNITYSDK_OFFSET(0x1CF4D1C0)
#define POCFHCEDMHE_DHKMGFOCBIA_OFFSET UNITYSDK_OFFSET(0x1CF507F0)
#define POCFHCEDMHE_DKAHIMLEBHM_OFFSET UNITYSDK_OFFSET(0x1CF60D60)
#define POCFHCEDMHE_DLIPALEBBOA_OFFSET UNITYSDK_OFFSET(0x1CF43F10)
#define POCFHCEDMHE_DLMHKDHKFBD_OFFSET UNITYSDK_OFFSET(0x1CF4F280)
#define POCFHCEDMHE_DMNCFOEKCPC_OFFSET UNITYSDK_OFFSET(0x1CF5FF40)
#define POCFHCEDMHE_EAHLIGIHAAF_OFFSET UNITYSDK_OFFSET(0x1CF4F080)
#define POCFHCEDMHE_EBDKNMMOLPP_OFFSET UNITYSDK_OFFSET(0x1CF45B90)
#define POCFHCEDMHE_ECOACEKALEB_OFFSET UNITYSDK_OFFSET(0x1CF62000)
#define POCFHCEDMHE_ECPOIPHAMDK_OFFSET UNITYSDK_OFFSET(0x1CF3D900)
#define POCFHCEDMHE_EGBOCPHPFBI_OFFSET UNITYSDK_OFFSET(0x1CF3FE30)
#define POCFHCEDMHE_EGJNHNKJMEL_OFFSET UNITYSDK_OFFSET(0x1CF3E520)
#define POCFHCEDMHE_EHLIOFKEAEF_OFFSET UNITYSDK_OFFSET(0x1CF66630)
#define POCFHCEDMHE_EHMDPLJHEHI_OFFSET UNITYSDK_OFFSET(0x1CF4FD20)
#define POCFHCEDMHE_EINHNEPMLKG_OFFSET UNITYSDK_OFFSET(0x1CF4D740)
#define POCFHCEDMHE_EJCDDGJOPCE_OFFSET UNITYSDK_OFFSET(0x1CF46110)
#define POCFHCEDMHE_EJJCBMLAEGM_OFFSET UNITYSDK_OFFSET(0x1CF5F710)
#define POCFHCEDMHE_EJPFGODMHKM_OFFSET UNITYSDK_OFFSET(0x1CF40C40)
#define POCFHCEDMHE_EKAHFOJKGEM_OFFSET UNITYSDK_OFFSET(0x1CF61920)
#define POCFHCEDMHE_EKBFFPJFIPD_OFFSET UNITYSDK_OFFSET(0x1CF65590)
#define POCFHCEDMHE_EOLHNPBOHLG_OFFSET UNITYSDK_OFFSET(0x1CF42660)
#define POCFHCEDMHE_EPBOEDEKPNB_OFFSET UNITYSDK_OFFSET(0x1CF5D280)
#define POCFHCEDMHE_EPNJIJAPANN_OFFSET UNITYSDK_OFFSET(0x1CF68E40)
#define POCFHCEDMHE_FBCOPKMMBCN_OFFSET UNITYSDK_OFFSET(0x1CF53A40)
#define POCFHCEDMHE_FCPNFKDONCI_OFFSET UNITYSDK_OFFSET(0x1CF60F60)
#define POCFHCEDMHE_FDFBOBJINLO_OFFSET UNITYSDK_OFFSET(0x1CF52430)
#define POCFHCEDMHE_FENNNOOAEMJ_OFFSET UNITYSDK_OFFSET(0x1CF4F560)
#define POCFHCEDMHE_FFHNNCELECH_OFFSET UNITYSDK_OFFSET(0x1CF4FB10)
#define POCFHCEDMHE_FGFGEKCMHJJ_OFFSET UNITYSDK_OFFSET(0x1CF67440)
#define POCFHCEDMHE_FHGJKILALJI_OFFSET UNITYSDK_OFFSET(0x1CF489D0)
#define POCFHCEDMHE_FHPELAPOMPG_OFFSET UNITYSDK_OFFSET(0x1CF60FC0)
#define POCFHCEDMHE_FIKJGPGLLEI_OFFSET UNITYSDK_OFFSET(0x1CF3C660)
#define POCFHCEDMHE_FJHKKFODHOP_OFFSET UNITYSDK_OFFSET(0x1CF68D80)
#define POCFHCEDMHE_FLGPBKBPJHG_OFFSET UNITYSDK_OFFSET(0x1CF5DD20)
#define POCFHCEDMHE_FLIDECLMLAI_OFFSET UNITYSDK_OFFSET(0x1CF46450)
#define POCFHCEDMHE_FMEKELPEKEL_OFFSET UNITYSDK_OFFSET(0x1CF50B30)
#define POCFHCEDMHE_FOOMMBFOIPM_OFFSET UNITYSDK_OFFSET(0x1CF47380)
#define POCFHCEDMHE_FOPEAKPLLBE_OFFSET UNITYSDK_OFFSET(0x1CF65DA0)
#define POCFHCEDMHE_GBGJHBAPJHM_OFFSET UNITYSDK_OFFSET(0x1CF607C0)
#define POCFHCEDMHE_GBKDFKABDEK_OFFSET UNITYSDK_OFFSET(0x1CF62210)
#define POCFHCEDMHE_GCBNGLBDEMP_OFFSET UNITYSDK_OFFSET(0x1CF51720)
#define POCFHCEDMHE_GEKFJDDPCCD_OFFSET UNITYSDK_OFFSET(0x1CF46E40)
#define POCFHCEDMHE_GGCNFMKNOAN_OFFSET UNITYSDK_OFFSET(0x1CF3CE50)
#define POCFHCEDMHE_GGLMPMIMOLJ_OFFSET UNITYSDK_OFFSET(0x1CF3E400)
#define POCFHCEDMHE_GHEJMKBMDNI_OFFSET UNITYSDK_OFFSET(0x1CF456A0)
#define POCFHCEDMHE_GICJKACABDN_OFFSET UNITYSDK_OFFSET(0x1CF5B950)
#define POCFHCEDMHE_GKGCFODLGEK_OFFSET UNITYSDK_OFFSET(0x1CF40040)
#define POCFHCEDMHE_GKGDMPBAKFD_OFFSET UNITYSDK_OFFSET(0x1CF61230)
#define POCFHCEDMHE_GKJLPLBFMBA_OFFSET UNITYSDK_OFFSET(0x1CF592D0)
#define POCFHCEDMHE_GMDEFEOEOII_OFFSET UNITYSDK_OFFSET(0x1CF40E40)
#define POCFHCEDMHE_GNELPLCNLEI_OFFSET UNITYSDK_OFFSET(0x1CF611D0)
#define POCFHCEDMHE_GNONNIOKDHG_OFFSET UNITYSDK_OFFSET(0x1CF63D40)
#define POCFHCEDMHE_GNPINLFLBNI_OFFSET UNITYSDK_OFFSET(0x1CF67920)
#define POCFHCEDMHE_GOJOIDHAGLJ_OFFSET UNITYSDK_OFFSET(0x1CF5DEA0)
#define POCFHCEDMHE_HACBJPEIJBA_OFFSET UNITYSDK_OFFSET(0x1CF4A3B0)
#define POCFHCEDMHE_HAFCKCIKGDH_OFFSET UNITYSDK_OFFSET(0x1CF649D0)
#define POCFHCEDMHE_HAMNBBMIOII_OFFSET UNITYSDK_OFFSET(0x1CF5EC10)
#define POCFHCEDMHE_HCACHJMGLNA_OFFSET UNITYSDK_OFFSET(0x1CF4D950)
#define POCFHCEDMHE_HCDNMHNNMEN_OFFSET UNITYSDK_OFFSET(0x1CF57CD0)
#define POCFHCEDMHE_HCFCEGJGKFB_OFFSET UNITYSDK_OFFSET(0x1CF4CA30)
#define POCFHCEDMHE_HCHBAHAOMNH_OFFSET UNITYSDK_OFFSET(0x1CF55650)
#define POCFHCEDMHE_HDJLFCFFFFI_OFFSET UNITYSDK_OFFSET(0x1CF539E0)
#define POCFHCEDMHE_HFBGCIDBGAI_OFFSET UNITYSDK_OFFSET(0x1CF482E0)
#define POCFHCEDMHE_HFCGAMAMKJD_OFFSET UNITYSDK_OFFSET(0x1CF68DE0)
#define POCFHCEDMHE_HFIDCMJFEJP_OFFSET UNITYSDK_OFFSET(0x1CF441F0)
#define POCFHCEDMHE_HFNANGBJEGA_OFFSET UNITYSDK_OFFSET(0x1CF68550)
#define POCFHCEDMHE_HJECGJLIHOG_OFFSET UNITYSDK_OFFSET(0x1CF5E4B0)
#define POCFHCEDMHE_HJIPGHJNFNB_OFFSET UNITYSDK_OFFSET(0x1CF474C0)
#define POCFHCEDMHE_HMIMNIMNAGM_OFFSET UNITYSDK_OFFSET(0x1CF63FB0)
#define POCFHCEDMHE_HNIPFIMLKLD_OFFSET UNITYSDK_OFFSET(0x1CF67200)
#define POCFHCEDMHE_HOCHHLOBGEN_OFFSET UNITYSDK_OFFSET(0x1CF60140)
#define POCFHCEDMHE_HOEBHIPHFBH_OFFSET UNITYSDK_OFFSET(0x1CF43A90)
#define POCFHCEDMHE_HOHHFPMBBNO_OFFSET UNITYSDK_OFFSET(0x1CF64490)
#define POCFHCEDMHE_HOIBPGLFIHE_OFFSET UNITYSDK_OFFSET(0x1CF636C0)
#define POCFHCEDMHE_HPBMOOPIIDD_OFFSET UNITYSDK_OFFSET(0x1CF4A990)
#define POCFHCEDMHE_HPGCENLODLP_OFFSET UNITYSDK_OFFSET(0x1CF66D70)
#define POCFHCEDMHE_HPLPNDLLFLN_OFFSET UNITYSDK_OFFSET(0x1CF58250)
#define POCFHCEDMHE_IANMCFCMCFM_OFFSET UNITYSDK_OFFSET(0x1CF62680)
#define POCFHCEDMHE_ICGPLMEPCHF_OFFSET UNITYSDK_OFFSET(0x1CF60350)
#define POCFHCEDMHE_ICHPPKJJGCN_OFFSET UNITYSDK_OFFSET(0x1CF43D00)
#define POCFHCEDMHE_IDDECGOKALD_OFFSET UNITYSDK_OFFSET(0x1CF5B3D0)
#define POCFHCEDMHE_IFMNHCDDJCP_OFFSET UNITYSDK_OFFSET(0x1CF61430)
#define POCFHCEDMHE_IGILHDMLGDB_OFFSET UNITYSDK_OFFSET(0x1CF57750)
#define POCFHCEDMHE_IHIOLDNPIAP_OFFSET UNITYSDK_OFFSET(0x1CF65BA0)
#define POCFHCEDMHE_IJDOJBJFPAD_OFFSET UNITYSDK_OFFSET(0x1CF54270)
#define POCFHCEDMHE_IKFEAFIBFEN_OFFSET UNITYSDK_OFFSET(0x1CF64700)
#define POCFHCEDMHE_IKPNDBDPLDM_OFFSET UNITYSDK_OFFSET(0x1CF46170)
#define POCFHCEDMHE_IMKNBOKCPLJ_OFFSET UNITYSDK_OFFSET(0x1CF659A0)
#define POCFHCEDMHE_IMPOFCKGLDG_OFFSET UNITYSDK_OFFSET(0x1CF528B0)
#define POCFHCEDMHE_IPCILHMPKOE_OFFSET UNITYSDK_OFFSET(0x1CF674A0)
#define POCFHCEDMHE_IPNEDDHJOID_OFFSET UNITYSDK_OFFSET(0x1CF3ED80)
#define POCFHCEDMHE_IPOLDBBCIMP_OFFSET UNITYSDK_OFFSET(0x1CF44770)
#define POCFHCEDMHE_JBKGIFJJOKG_OFFSET UNITYSDK_OFFSET(0x1CF59DD0)
#define POCFHCEDMHE_JCLAAADDCLH_OFFSET UNITYSDK_OFFSET(0x1CF67320)
#define POCFHCEDMHE_JEHKLAECFHK_OFFSET UNITYSDK_OFFSET(0x1CF533D0)
#define POCFHCEDMHE_JFLNKFDAGOE_OFFSET UNITYSDK_OFFSET(0x1CF5FCD0)
#define POCFHCEDMHE_JFPJDJIENOP_OFFSET UNITYSDK_OFFSET(0x1CF631D0)
#define POCFHCEDMHE_JGIFELLEMCG_OFFSET UNITYSDK_OFFSET(0x1CF486F0)
#define POCFHCEDMHE_JGLDAHPNDMK_OFFSET UNITYSDK_OFFSET(0x1CF5E0A0)
#define POCFHCEDMHE_JHADOMGFEOO_OFFSET UNITYSDK_OFFSET(0x1CF4E8E0)
#define POCFHCEDMHE_JHCOIHIFLGJ_OFFSET UNITYSDK_OFFSET(0x1CF43480)
#define POCFHCEDMHE_JHEKIIKHOLH_OFFSET UNITYSDK_OFFSET(0x1CF42870)
#define POCFHCEDMHE_JIEDIILADFH_OFFSET UNITYSDK_OFFSET(0x1CF61E00)
#define POCFHCEDMHE_JJLHEIOEONE_OFFSET UNITYSDK_OFFSET(0x1CF50ED0)
#define POCFHCEDMHE_JKACIJDIJMF_OFFSET UNITYSDK_OFFSET(0x1CF66D10)
#define POCFHCEDMHE_JNLHOHEMNOH_OFFSET UNITYSDK_OFFSET(0x1CF42320)
#define POCFHCEDMHE_JPEBBFEKBCJ_OFFSET UNITYSDK_OFFSET(0x1CF50850)
#define POCFHCEDMHE_JPIJCHCBGCD_OFFSET UNITYSDK_OFFSET(0x1CF41780)
#define POCFHCEDMHE_JPKAIMNCLPG_OFFSET UNITYSDK_OFFSET(0x1CF571D0)
#define POCFHCEDMHE_JPMKICPKCKC_OFFSET UNITYSDK_OFFSET(0x1CF60560)
#define POCFHCEDMHE_JPOJFOHHHAN_OFFSET UNITYSDK_OFFSET(0x1CF681C0)
#define POCFHCEDMHE_JPONEHHFMLF_OFFSET UNITYSDK_OFFSET(0x1CF3C5A0)
#define POCFHCEDMHE_JPOPMHAHPCJ_OFFSET UNITYSDK_OFFSET(0x1CF651A0)
#define POCFHCEDMHE_KAHMBLPLIEA_OFFSET UNITYSDK_OFFSET(0x1CF47170)
#define POCFHCEDMHE_KANMDOFIKMO_OFFSET UNITYSDK_OFFSET(0x1CF406C0)
#define POCFHCEDMHE_KBOOGJDGJLI_OFFSET UNITYSDK_OFFSET(0x1CF60A30)
#define POCFHCEDMHE_KEOGHLJBDPP_OFFSET UNITYSDK_OFFSET(0x1CF493A0)
#define POCFHCEDMHE_KGPAMGHNMCF_OFFSET UNITYSDK_OFFSET(0x1CF4CFB0)
#define POCFHCEDMHE_KGPPOIDKFCE_OFFSET UNITYSDK_OFFSET(0x1CF605C0)
#define POCFHCEDMHE_KJKLFLKHOIM_OFFSET UNITYSDK_OFFSET(0x1CF53160)
#define POCFHCEDMHE_KKDECMHOCCO_OFFSET UNITYSDK_OFFSET(0x1CF4A080)
#define POCFHCEDMHE_KKGDBPGHFLD_OFFSET UNITYSDK_OFFSET(0x1CF47440)
#define POCFHCEDMHE_KKKEHJAHGNC_OFFSET UNITYSDK_OFFSET(0x1CF50E70)
#define POCFHCEDMHE_KMBLODMCKEK_OFFSET UNITYSDK_OFFSET(0x1CF42380)
#define POCFHCEDMHE_KPLADIODNAK_OFFSET UNITYSDK_OFFSET(0x1CF66FF0)
#define POCFHCEDMHE_LBAJEKJPLPE_OFFSET UNITYSDK_OFFSET(0x1CF67500)
#define POCFHCEDMHE_LBLCNLAMOGB_OFFSET UNITYSDK_OFFSET(0x1CF41510)
#define POCFHCEDMHE_LGGHDAFOHEG_OFFSET UNITYSDK_OFFSET(0x1CF3CBE0)
#define POCFHCEDMHE_LHCAFBLNDOI_OFFSET UNITYSDK_OFFSET(0x1CF657A0)
#define POCFHCEDMHE_LHLKOMEGPNF_OFFSET UNITYSDK_OFFSET(0x1CF68220)
#define POCFHCEDMHE_LJAEGDDMHPN_OFFSET UNITYSDK_OFFSET(0x1CF42AD0)
#define POCFHCEDMHE_LKLGOMCODJM_OFFSET UNITYSDK_OFFSET(0x1CF626E0)
#define POCFHCEDMHE_LKMAMGDABMI_OFFSET UNITYSDK_OFFSET(0x1CF4FAB0)
#define POCFHCEDMHE_LKMMLCNCJJO_OFFSET UNITYSDK_OFFSET(0x1CF54070)
#define POCFHCEDMHE_LKOCGKIHGEG_OFFSET UNITYSDK_OFFSET(0x1CF4EBB0)
#define POCFHCEDMHE_LLCNBKLKMHG_OFFSET UNITYSDK_OFFSET(0x1CF4EE70)
#define POCFHCEDMHE_LLOONGEKEPJ_OFFSET UNITYSDK_OFFSET(0x1CF5E2C0)
#define POCFHCEDMHE_LNKPHCPFNNP_OFFSET UNITYSDK_OFFSET(0x1CF535D0)
#define POCFHCEDMHE_LPBGJAOEHAN_OFFSET UNITYSDK_OFFSET(0x1CF52230)
#define POCFHCEDMHE_LPIKLPEMCGE_OFFSET UNITYSDK_OFFSET(0x1CF4A1A0)
#define POCFHCEDMHE_MACJBJCEEHK_OFFSET UNITYSDK_OFFSET(0x1CF60AF0)
#define POCFHCEDMHE_MBEJCEHEMJM_OFFSET UNITYSDK_OFFSET(0x1CF66840)
#define POCFHCEDMHE_MCFHAPJFFHM_OFFSET UNITYSDK_OFFSET(0x1CF5FEE0)
#define POCFHCEDMHE_MCOMCIKKHNG_OFFSET UNITYSDK_OFFSET(0x1CF42EE0)
#define POCFHCEDMHE_MFADPKNGGPL_OFFSET UNITYSDK_OFFSET(0x1CF67260)
#define POCFHCEDMHE_MFFNIBPPAMB_OFFSET UNITYSDK_OFFSET(0x1CF46C30)
#define POCFHCEDMHE_MFIAJIMLEJJ_OFFSET UNITYSDK_OFFSET(0x1CF5AE50)
#define POCFHCEDMHE_MFJOALIFBMC_OFFSET UNITYSDK_OFFSET(0x1CF52D40)
#define POCFHCEDMHE_MGAAHMKEKMP_OFFSET UNITYSDK_OFFSET(0x1CF46BD0)
#define POCFHCEDMHE_MGGIMNBPJHG_OFFSET UNITYSDK_OFFSET(0x1CF646A0)
#define POCFHCEDMHE_MHOBCLDCBKI_OFFSET UNITYSDK_OFFSET(0x1CF4DD50)
#define POCFHCEDMHE_MIABJOMOHMG_OFFSET UNITYSDK_OFFSET(0x1CF5F9F0)
#define POCFHCEDMHE_MIBHKAHKEJK_OFFSET UNITYSDK_OFFSET(0x1CF63CE0)
#define POCFHCEDMHE_MJDDKNOHCOK_OFFSET UNITYSDK_OFFSET(0x1CF54470)
#define POCFHCEDMHE_MJIMBDIIMNA_OFFSET UNITYSDK_OFFSET(0x1CF67380)
#define POCFHCEDMHE_MKFFADCGELM_OFFSET UNITYSDK_OFFSET(0x1CF3F730)
#define POCFHCEDMHE_MKKBDGPNPDH_OFFSET UNITYSDK_OFFSET(0x1CF67710)
#define POCFHCEDMHE_MKLMLAKHONJ_OFFSET UNITYSDK_OFFSET(0x1CF3CDF0)
#define POCFHCEDMHE_MLBJFLCEJEP_OFFSET UNITYSDK_OFFSET(0x1CF5DB10)
#define POCFHCEDMHE_MLBOJPLBEDA_OFFSET UNITYSDK_OFFSET(0x1CF4E160)
#define POCFHCEDMHE_MLDKALGJFIP_OFFSET UNITYSDK_OFFSET(0x1CF50F30)
#define POCFHCEDMHE_MLIGDLHAACN_OFFSET UNITYSDK_OFFSET(0x1CF55450)
#define POCFHCEDMHE_MMHIAMEGHJI_OFFSET UNITYSDK_OFFSET(0x1CF51CB0)
#define POCFHCEDMHE_MNGAHOKAGHM_OFFSET UNITYSDK_OFFSET(0x1CF52AC0)
#define POCFHCEDMHE_MODMJKAKBJK_OFFSET UNITYSDK_OFFSET(0x1CF3DE80)
#define POCFHCEDMHE_MPGFIONMMOD_OFFSET UNITYSDK_OFFSET(0x1CF42110)
#define POCFHCEDMHE_MPLFNDNMMHJ_OFFSET UNITYSDK_OFFSET(0x1CF4EC10)
#define POCFHCEDMHE_NANIMCMDOBM_OFFSET UNITYSDK_OFFSET(0x1CF48010)
#define POCFHCEDMHE_NBGGLPJLEAM_OFFSET UNITYSDK_OFFSET(0x1CF633E0)
#define POCFHCEDMHE_NBOCCBEHPNP_OFFSET UNITYSDK_OFFSET(0x1CF490C0)
#define POCFHCEDMHE_NCAJBAOLLLL_OFFSET UNITYSDK_OFFSET(0x1CF5BED0)
#define POCFHCEDMHE_NDEHOEHEGFL_OFFSET UNITYSDK_OFFSET(0x1CF3D130)
#define POCFHCEDMHE_NDKPCFCCIBO_OFFSET UNITYSDK_OFFSET(0x1CF56C50)
#define POCFHCEDMHE_NDPFHNLMPNJ_OFFSET UNITYSDK_OFFSET(0x1CF40460)
#define POCFHCEDMHE_NGOJGEAAIFM_OFFSET UNITYSDK_OFFSET(0x1CF64290)
#define POCFHCEDMHE_NHGKPAFNNHL_OFFSET UNITYSDK_OFFSET(0x1CF61DA0)
#define POCFHCEDMHE_NJDKJCKGABN_OFFSET UNITYSDK_OFFSET(0x1CF62420)
#define POCFHCEDMHE_NJFPLMIKJDA_OFFSET UNITYSDK_OFFSET(0x1CF53370)
#define POCFHCEDMHE_NMCAJFFLICE_OFFSET UNITYSDK_OFFSET(0x1CF3E460)
#define POCFHCEDMHE_NNCCFCDBFFO_OFFSET UNITYSDK_OFFSET(0x1CF50F90)
#define POCFHCEDMHE_NNEMIFGBKGI_OFFSET UNITYSDK_OFFSET(0x1CF49DA0)
#define POCFHCEDMHE_NNOLAOKJLAM_OFFSET UNITYSDK_OFFSET(0x1CF52850)
#define POCFHCEDMHE_NPBCJMEGDED_OFFSET UNITYSDK_OFFSET(0x1CF66CB0)
#define POCFHCEDMHE_NPJEIGABMIH_OFFSET UNITYSDK_OFFSET(0x1CF63930)
#define POCFHCEDMHE_NPKDFBCEICI_OFFSET UNITYSDK_OFFSET(0x1CF3D620)
#define POCFHCEDMHE_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1CF653B0)
#define POCFHCEDMHE_OBBJJHIJNMN_OFFSET UNITYSDK_OFFSET(0x1CF45980)
#define POCFHCEDMHE_OBCEBEEGHCH_OFFSET UNITYSDK_OFFSET(0x1CF41170)
#define POCFHCEDMHE_ODFIJDEANCF_OFFSET UNITYSDK_OFFSET(0x1CF56150)
#define POCFHCEDMHE_ODIIKDCPIAA_OFFSET UNITYSDK_OFFSET(0x1CF5E6B0)
#define POCFHCEDMHE_OEGHIJJBGBA_OFFSET UNITYSDK_OFFSET(0x1CF5D630)
#define POCFHCEDMHE_OEIDMDDIENE_OFFSET UNITYSDK_OFFSET(0x1CF52F50)
#define POCFHCEDMHE_OFLLDJHBFPG_OFFSET UNITYSDK_OFFSET(0x1CF43AF0)
#define POCFHCEDMHE_OGNOPEPLKDG_OFFSET UNITYSDK_OFFSET(0x1CF66A50)
#define POCFHCEDMHE_OHBHGHAMCGJ_OFFSET UNITYSDK_OFFSET(0x1CF42F40)
#define POCFHCEDMHE_OHCGMLOEICC_OFFSET UNITYSDK_OFFSET(0x1CF51510)
#define POCFHCEDMHE_OHFADOBDFDN_OFFSET UNITYSDK_OFFSET(0x1CF64BF0)
#define POCFHCEDMHE_OHGCBDBAHEH_OFFSET UNITYSDK_OFFSET(0x1CF63990)
#define POCFHCEDMHE_OHMFOKPKFDG_OFFSET UNITYSDK_OFFSET(0x1CF42FA0)
#define POCFHCEDMHE_OIBMDJFHGHG_OFFSET UNITYSDK_OFFSET(0x1CF68B70)
#define POCFHCEDMHE_OJBLNELGLJE_OFFSET UNITYSDK_OFFSET(0x1CF52CE0)
#define POCFHCEDMHE_OKAKABHLACB_OFFSET UNITYSDK_OFFSET(0x1CF52640)
#define POCFHCEDMHE_OKGNAANCBOA_OFFSET UNITYSDK_OFFSET(0x1CF50510)
#define POCFHCEDMHE_OLAEIAIMOLE_OFFSET UNITYSDK_OFFSET(0x1CF3E4C0)
#define POCFHCEDMHE_OLBKNJAPELL_OFFSET UNITYSDK_OFFSET(0x1CF68960)
#define POCFHCEDMHE_OLMPGBIKMOC_OFFSET UNITYSDK_OFFSET(0x1CF3F510)
#define POCFHCEDMHE_ONAAPDNONAB_OFFSET UNITYSDK_OFFSET(0x1CF49B30)
#define POCFHCEDMHE_ONEBLJJNDGF_OFFSET UNITYSDK_OFFSET(0x1CF53C40)
#define POCFHCEDMHE_OOCFGLICIAE_OFFSET UNITYSDK_OFFSET(0x1CF50300)
#define POCFHCEDMHE_OPHAKDNAKMP_OFFSET UNITYSDK_OFFSET(0x1CF5A8D0)
#define POCFHCEDMHE_PABNBPKJNKL_OFFSET UNITYSDK_OFFSET(0x1CF40250)
#define POCFHCEDMHE_PANPMPPCADA_OFFSET UNITYSDK_OFFSET(0x1CF473E0)
#define POCFHCEDMHE_PAOOMKFADBK_OFFSET UNITYSDK_OFFSET(0x1CF5F310)
#define POCFHCEDMHE_PBCDEACCIAI_OFFSET UNITYSDK_OFFSET(0x1CF673E0)
#define POCFHCEDMHE_PBKDEGHHOIA_OFFSET UNITYSDK_OFFSET(0x1CF5F100)
#define POCFHCEDMHE_PBLDLDOLJAO_OFFSET UNITYSDK_OFFSET(0x1CF42A70)
#define POCFHCEDMHE_PCAHKLDADOM_OFFSET UNITYSDK_OFFSET(0x1CF4E6E0)
#define POCFHCEDMHE_PCCDKAKIDFM_OFFSET UNITYSDK_OFFSET(0x1CF67D90)
#define POCFHCEDMHE_PDBAAOMBOHF_OFFSET UNITYSDK_OFFSET(0x1CF5E930)
#define POCFHCEDMHE_PDFDEFOBOEC_OFFSET UNITYSDK_OFFSET(0x1CF502A0)
#define POCFHCEDMHE_PDMEGPCDLDB_OFFSET UNITYSDK_OFFSET(0x1CF64F30)
#define POCFHCEDMHE_PEAPOPLOCBJ_OFFSET UNITYSDK_OFFSET(0x1CF5C450)
#define POCFHCEDMHE_PEHLAHPANPN_OFFSET UNITYSDK_OFFSET(0x1CF67B90)
#define POCFHCEDMHE_PFGODCPIMLA_OFFSET UNITYSDK_OFFSET(0x1CF47FB0)
#define POCFHCEDMHE_PGCEBJEDKAN_OFFSET UNITYSDK_OFFSET(0x1CF62B00)
#define POCFHCEDMHE_PHAPAAKBFFK_OFFSET UNITYSDK_OFFSET(0x1CF62F00)
#define POCFHCEDMHE_PHDHNOBPIOF_OFFSET UNITYSDK_OFFSET(0x1CF48BE0)
#define POCFHCEDMHE_PHHOLHFHJDC_OFFSET UNITYSDK_OFFSET(0x1CF61B30)
#define POCFHCEDMHE_PIFFKGLOCDN_OFFSET UNITYSDK_OFFSET(0x1CF3BFC0)
#define POCFHCEDMHE_PIJBCELKNKI_OFFSET UNITYSDK_OFFSET(0x1CF68280)
#define POCFHCEDMHE_PKAKGDNAFGM_OFFSET UNITYSDK_OFFSET(0x1CF5D570)
#define POCFHCEDMHE_PKGGAPOFAOP_OFFSET UNITYSDK_OFFSET(0x1CF5F510)
#define POCFHCEDMHE_PLFDOACEAKF_OFFSET UNITYSDK_OFFSET(0x1CF566D0)
#define POCFHCEDMHE_PLKJMBFHNLM_OFFSET UNITYSDK_OFFSET(0x1CF684F0)
#define POCFHCEDMHE_PMBCPHNKHDC_OFFSET UNITYSDK_OFFSET(0x1CF4EC70)
#define POCFHCEDMHE_PMKPPNIHOGP_OFFSET UNITYSDK_OFFSET(0x1CF68490)
#define POCFHCEDMHE_PNNLGBMMOHK_OFFSET UNITYSDK_OFFSET(0x1CF62D00)
#define POCFHCEDMHE_POHEAHJGCKO_OFFSET UNITYSDK_OFFSET(0x1CF5EEF0)
#define POCFHCEDMHE_POMJLOGFABH_OFFSET UNITYSDK_OFFSET(0x1CF67980)
#define POCFHCEDMHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CF3AAA0)

inline static constexpr unsigned int POCFHCEDMHE_TypeDefinitionIndex = 65441;

class POCFHCEDMHE : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDistortionEffect*>** StaticGet_KIKJLDAKFMP()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDistortionEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38C50);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAutoExposureEffect*>** StaticGet_ACAPDEJCOMG()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAutoExposureEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38C58);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDirectionalBlurEffect*>** StaticGet_BJBLNCJKEPA()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDirectionalBlurEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38C60);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffect*>** StaticGet_DPAOCIIGNCG()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38C68);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLensDirtEffect*>** StaticGet_JMLLOPKKEDN()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLensDirtEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38C70);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityShadowsMidtonesHighlightsEffect*>** StaticGet_HFJAEOIMICD()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityShadowsMidtonesHighlightsEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38C78);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCausticsEffect*>** StaticGet_HFEKAOGKDHL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCausticsEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38C80);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigChromaticAberration*>** StaticGet_MAMHFFLIMGL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigChromaticAberration*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38C88);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCharacterIgnisFatuusEffect*>** StaticGet_MNIOPOFOLFB()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCharacterIgnisFatuusEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38C90);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigNapBloom*>** StaticGet_BBLEAHMKPJB()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigNapBloom*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38C98);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityPaniniProjectionEffect*>** StaticGet_NGOJMMEBGCP()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityPaniniProjectionEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38CA0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityTonemappingEffect*>** StaticGet_BCNNADIJBIP()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityTonemappingEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38CA8);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityWhiteBalanceEffect*>** StaticGet_MFELNBKHGBO()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityWhiteBalanceEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38CB0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigLensDistortion*>** StaticGet_GAKKHEDFBDB()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigLensDistortion*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38CB8);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityVREffectsEffect*>** StaticGet_GJJGCFNJICH()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityVREffectsEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38CC0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLiftGammaGainEffect*>** StaticGet_LCMAAIKLBAP()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLiftGammaGainEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38CC8);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityGlitchEffect*>** StaticGet_MAAJCHJFGJB()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityGlitchEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38CD0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityNapContactShadowEffect*>** StaticGet_CCEMLANGGPE()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityNapContactShadowEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38CD8);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXFogEffect*>** StaticGet_EIPEANIIECF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXFogEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38CE0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntitySplitToningEffect*>** StaticGet_CMJJGEIGLEF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntitySplitToningEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38CE8);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffect*>** StaticGet_BLNCFGECPGN()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38CF0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAvatarColorCorrection*>** StaticGet_ILNNHJLDIPC()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAvatarColorCorrection*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38CF8);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityMonsterIgnisFatuusEffect*>** StaticGet_IJJHDHICGID()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityMonsterIgnisFatuusEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D00);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFilmGrain*>** StaticGet_NIGBLMJDBIC()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFilmGrain*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D08);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenEffect*>** StaticGet_LNMPLNINBHN()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D10);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityPartialBlurEffect*>** StaticGet_KFMNNHELHME()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityPartialBlurEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D18);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityOldCRTEffect*>** StaticGet_LCFLBKPIOAK()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityOldCRTEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D20);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorLookupEffect*>** StaticGet_PAKDBGDAFFA()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorLookupEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D28);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorCurvesEffect*>** StaticGet_CGEHOOEOBFD()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorCurvesEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D30);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCullingEffect*>** StaticGet_EEMCAPBAAGL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCullingEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D38);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpaceAmbientOcclusionEffect*>** StaticGet_GLJPELFOPLG()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpaceAmbientOcclusionEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D40);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDepthOfFieldEffect*>** StaticGet_FMKJNKBBMNH()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDepthOfFieldEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D48);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityGaussianBlurEffect*>** StaticGet_EJFJMMMGCCJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityGaussianBlurEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D50);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLightingEffect*>** StaticGet_DFCLDNAMPCP()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLightingEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D58);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityMotionBlurEffect*>** StaticGet_APOKFHLNLKJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityMotionBlurEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D60);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityUnsharpMaskEffect*>** StaticGet_DJKCMDAAJAL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityUnsharpMaskEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D68);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXComicDotEffect*>** StaticGet_BFOCJAACLEE()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXComicDotEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D70);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityChannelMixerEffect*>** StaticGet_HIBPCGGADGL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityChannelMixerEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D78);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXColorCorrection*>** StaticGet_MDEAPKKFIII()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXColorCorrection*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D80);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityNapCapsuleAOLightingEffect*>** StaticGet_DPHKFDKCGPI()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityNapCapsuleAOLightingEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D88);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityRadialBlur*>** StaticGet_KFJLMGKHMKN()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityRadialBlur*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D90);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityVignette*>** StaticGet_DALBLABEEFL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityVignette*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38D98);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffect*>** StaticGet_JGACLDFCIGL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38DA0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorAdjustment*>** StaticGet_NMEECHCLOCA()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorAdjustment*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38DA8);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAmplifyOcclusionEffect*>** StaticGet_ENDOLADANDL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAmplifyOcclusionEffect*>**)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0x38DB0);
	}
	static ::System::Single* StaticGet_LJIODKHHLEL()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCD90);
	}
	static ::System::Single* StaticGet_NIJDJFFNLDI()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCD94);
	}
	static ::System::Single* StaticGet_IJCONNDFPOJ()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCD98);
	}
	static ::UnityEngine::Vector2* StaticGet_EBNJBLFGGND()
	{
		return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCD9C);
	}
	static ::System::Single* StaticGet_NIBHLFFKCNH()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDA4);
	}
	static ::System::Single* StaticGet_HNDCFLJJDHA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDA8);
	}
	static ::UnityEngine::Color* StaticGet_DECGGPOKECO()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDAC);
	}
	static ::System::Single* StaticGet_EHIDDMDHLNI()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDBC);
	}
	static ::System::Single* StaticGet_PBEEEOPCDIN()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDC0);
	}
	static ::System::Single* StaticGet_KFFJGLLOPCN()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDC4);
	}
	static ::System::Single* StaticGet_HJGBLHAIJOI()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDC8);
	}
	static ::System::Single* StaticGet_DGIEPDLLCHM()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDCC);
	}
	static ::System::Single* StaticGet_CDEEIILKLMC()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDD0);
	}
	static ::System::Single* StaticGet_BGIPGKKOGPI()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDD4);
	}
	static ::System::Single* StaticGet_MCLCLPNEBGP()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDD8);
	}
	static ::System::Single* StaticGet_IHHPPJNPDKI()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDDC);
	}
	static ::UnityEngine::Color* StaticGet_NBHLFLHAJEA()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDE0);
	}
	static ::UnityEngine::Rendering::Universal::FilmGrainLookup* StaticGet_NGKJMFICEDO()
	{
		return (::UnityEngine::Rendering::Universal::FilmGrainLookup*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDF0);
	}
	static ::System::Single* StaticGet_BJAFFELHOGD()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDF4);
	}
	static ::System::Single* StaticGet_EHIHMDHOCBP()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDF8);
	}
	static ::UnityEngine::Rendering::Universal::DepthOfFieldMode* StaticGet_GMGLDPABEEC()
	{
		return (::UnityEngine::Rendering::Universal::DepthOfFieldMode*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCDFC);
	}
	static ::System::Single* StaticGet_OPKMPAKNGPH()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE00);
	}
	static ::System::Single* StaticGet_DFILDFPELDO()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE04);
	}
	static ::System::Single* StaticGet_DFGMAMPBFJN()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE08);
	}
	static ::System::Single* StaticGet_CLPBEPNOCDG()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE0C);
	}
	static ::UnityEngine::Vector2* StaticGet_OBMJIHEINAE()
	{
		return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE10);
	}
	static ::System::Boolean* StaticGet_DAIEIJHEDNO()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE18);
	}
	static ::System::Boolean* StaticGet__CCKLCIIBBJI_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE19);
	}
	static ::System::Boolean* StaticGet_HMELHAKDMPJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE1A);
	}
	static ::System::Boolean* StaticGet_LPOOMMIIEOH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE1B);
	}
	static ::System::Single* StaticGet_CDFJCLEJMMJ()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE1C);
	}
	static ::System::Boolean* StaticGet_CEFFALJABEE()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE20);
	}
	static ::System::Boolean* StaticGet_NJOEPBCKHDK()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE21);
	}
	static ::System::Boolean* StaticGet_NHOBNBLMNIH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE22);
	}
	static ::System::Boolean* StaticGet_BNBKGLCGPBA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE23);
	}
	static ::System::Single* StaticGet_NKOAHFLEJNA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE24);
	}
	static ::System::Single* StaticGet_MKACLPHKNDB()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE28);
	}
	static ::System::Single* StaticGet_CFOBMJNEICL()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE2C);
	}
	static ::System::Single* StaticGet_CPKNOAMJJHC()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE30);
	}
	static ::System::Single* StaticGet_IEIDHIBMBOB()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE34);
	}
	static ::System::Single* StaticGet_LHIFNEMBPGP()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE38);
	}
	static ::System::Single* StaticGet_DGPKELOMAAH()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE3C);
	}
	static ::System::Single* StaticGet_MNMGEKHHFNA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE40);
	}
	static ::System::Single* StaticGet_JGHAJNLKINE()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE44);
	}
	static ::System::Single* StaticGet_CMKBHBCMPOP()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE48);
	}
	static ::System::Single* StaticGet_KPBIGFHKKDC()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE4C);
	}
	static ::UnityEngine::Color* StaticGet_MANGOIOKODE()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE50);
	}
	static ::System::Single* StaticGet_IKMCIKFKJCI()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE60);
	}
	static ::UnityEngine::Color* StaticGet_NAGCJOKFKOF()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE64);
	}
	static ::System::Single* StaticGet_GOLOEFMOMGO()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE74);
	}
	static ::System::Single* StaticGet_CAAPEAKEFBA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE78);
	}
	static ::System::Single* StaticGet_LDIEICFLGMD()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE7C);
	}
	static ::UnityEngine::Color* StaticGet_PBJDOAELDCO()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE80);
	}
	static ::System::Single* StaticGet_HEMEGOLDCKA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE90);
	}
	static ::System::Single* StaticGet_KABBBCLKNBA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE94);
	}
	static ::System::Single* StaticGet_OAMHJFHFIFK()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE98);
	}
	static ::System::Single* StaticGet_OFHLBFOEKBC()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCE9C);
	}
	static ::UnityEngine::Color* StaticGet_JOKJACLAIMO()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEA0);
	}
	static ::System::Single* StaticGet_KHENCFPJGEN()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEB0);
	}
	static ::System::Single* StaticGet_DDOBOCKMPFE()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEB4);
	}
	static ::System::Single* StaticGet_EHBNNIDLBKM()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEB8);
	}
	static ::UnityEngine::Rendering::Universal::DownSampleLevel* StaticGet_PHJMGGLKGBE()
	{
		return (::UnityEngine::Rendering::Universal::DownSampleLevel*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEBC);
	}
	static ::System::Single* StaticGet_NDGMNAEJGLI()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEC0);
	}
	static ::System::Single* StaticGet_AMJLBJKLGKA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEC4);
	}
	static ::System::Boolean* StaticGet__EPAJGEOLBEP_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEC8);
	}
	static ::System::Boolean* StaticGet_DJLAGIGDCCG()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEC9);
	}
	static ::System::Boolean* StaticGet_KCIEBEBJFPB()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCECA);
	}
	static ::System::Single* StaticGet_NMDBCHCNCGI()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCECC);
	}
	static ::UnityEngine::Color* StaticGet_HEIGLNBMNLP()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCED0);
	}
	static ::System::Single* StaticGet_JPFHAOLBLKH()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEE0);
	}
	static ::UnityEngine::Vector2* StaticGet_CCKNPIJCHII()
	{
		return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEE4);
	}
	static ::System::Boolean* StaticGet_NDJNOFFIPLE()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEEC);
	}
	static ::System::Boolean* StaticGet__FLGPPHKKKOM_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEED);
	}
	static ::System::Boolean* StaticGet_BEKILPLHCKP()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEEE);
	}
	static ::System::Boolean* StaticGet_OOHLAABECDM()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEEF);
	}
	static ::System::Single* StaticGet_FFPEMBKNJKP()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEF0);
	}
	static ::System::Single* StaticGet_FOLCFEBPCKH()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEF4);
	}
	static ::System::Single* StaticGet_CGGFOFIBOHF()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEF8);
	}
	static ::System::Single* StaticGet_CHCGDMIPBCE()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCEFC);
	}
	static ::System::Int32* StaticGet_NJOOOHHJBLC()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCF00);
	}
	static ::UnityEngine::Color* StaticGet_GCDKHIKLBEN()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCF04);
	}
	static ::System::Single* StaticGet_HEEKBFCNDED()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCF14);
	}
	static ::UnityEngine::Rendering::Universal::SampleDistanceMode* StaticGet_CBHCABHHCJF()
	{
		return (::UnityEngine::Rendering::Universal::SampleDistanceMode*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCF18);
	}
	static ::UnityEngine::Color* StaticGet_CLPDFFHFHAK()
	{
		return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCF1C);
	}
	static ::System::Single* StaticGet_NJBMEENACAP()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCF2C);
	}
	static ::System::Single* StaticGet_OECEDJNNFGM()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCF30);
	}
	static ::System::Single* StaticGet_DJKDAGLNLME()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCF34);
	}
	static ::System::Single* StaticGet_GAHENDBEHDK()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(POCFHCEDMHE_TypeDefinitionIndex)->GetStaticField(0xCF38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE__CCTOR_OFFSET))();
	}

	static ::System::Void PIFFKGLOCDN(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PIFFKGLOCDN_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void ANNDMKFLLLH(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + POCFHCEDMHE_ANNDMKFLLLH_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void JPONEHHFMLF(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_JPONEHHFMLF_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void AOGNBPONBCJ(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_AOGNBPONBCJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void FIKJGPGLLEI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_FIKJGPGLLEI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Single LGGHDAFOHEG()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_LGGHDAFOHEG_OFFSET))();
	}

	static ::System::Void MKLMLAKHONJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MKLMLAKHONJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean GGCNFMKNOAN(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityMotionBlurEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityMotionBlurEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GGCNFMKNOAN_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Boolean NDEHOEHEGFL(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityScreenEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityScreenEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NDEHOEHEGFL_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Boolean ACPJCLNPCJB()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_ACPJCLNPCJB_OFFSET))();
	}

	static ::System::Boolean NPKDFBCEICI(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityGlitchEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityGlitchEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NPKDFBCEICI_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void ECPOIPHAMDK(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_ECPOIPHAMDK_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void MODMJKAKBJK(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MODMJKAKBJK_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void GGLMPMIMOLJ(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GGLMPMIMOLJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void NMCAJFFLICE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NMCAJFFLICE_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void OLAEIAIMOLE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OLAEIAIMOLE_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean EGJNHNKJMEL(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityFXComicDotEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityFXComicDotEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_EGJNHNKJMEL_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void AEGMLLCLLPF(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_AEGMLLCLLPF_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void IPNEDDHJOID(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IPNEDDHJOID_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Single DCOKAMKOPNF()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_DCOKAMKOPNF_OFFSET))();
	}

	static ::UnityEngine::Color OLMPGBIKMOC()
	{
		return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_OLMPGBIKMOC_OFFSET))();
	}

	static ::System::Boolean MKFFADCGELM()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_MKFFADCGELM_OFFSET))();
	}

	static ::System::Boolean DFJMMAKLAKL(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityDepthOfFieldEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityDepthOfFieldEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_DFJMMAKLAKL_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Single BDLOOIACFEK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_BDLOOIACFEK_OFFSET))();
	}

	static ::System::Single EGBOCPHPFBI()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_EGBOCPHPFBI_OFFSET))();
	}

	static ::System::Single GKGCFODLGEK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_GKGCFODLGEK_OFFSET))();
	}

	static ::System::Single PABNBPKJNKL()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_PABNBPKJNKL_OFFSET))();
	}

	static ::System::Void NDPFHNLMPNJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NDPFHNLMPNJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityVignette*>* CKHPDMIINFK()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityVignette*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_CKHPDMIINFK_OFFSET))();
	}

	static ::System::Void KANMDOFIKMO(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_KANMDOFIKMO_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityRadialBlur*>* EJPFGODMHKM()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityRadialBlur*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_EJPFGODMHKM_OFFSET))();
	}

	static ::System::Boolean GMDEFEOEOII(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigLensDistortion*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigLensDistortion*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GMDEFEOEOII_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void AIJGIDJLFIM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_AIJGIDJLFIM_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void OBCEBEEGHCH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OBCEBEEGHCH_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void BJBEFGBJBFO(::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BJBEFGBJBFO_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean BJBLDBNLEAN(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityColorCurvesEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityColorCurvesEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BJBLDBNLEAN_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Single LBLCNLAMOGB()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_LBLCNLAMOGB_OFFSET))();
	}

	static ::System::Void DEEPJIBCOJG(::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + POCFHCEDMHE_DEEPJIBCOJG_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean JPIJCHCBGCD()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_JPIJCHCBGCD_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXColorCorrection*>* DCMNGHFPCMA()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXColorCorrection*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_DCMNGHFPCMA_OFFSET))();
	}

	static ::System::Void AGJFLGCEIBN(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_AGJFLGCEIBN_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Single MPGFIONMMOD()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_MPGFIONMMOD_OFFSET))();
	}

	static ::System::Void JNLHOHEMNOH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + POCFHCEDMHE_JNLHOHEMNOH_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean KMBLODMCKEK(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityVignette*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityVignette*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_KMBLODMCKEK_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Single EOLHNPBOHLG()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_EOLHNPBOHLG_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityPartialBlurEffect*>* JHEKIIKHOLH()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityPartialBlurEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_JHEKIIKHOLH_OFFSET))();
	}

	static ::System::Void PBLDLDOLJAO(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PBLDLDOLJAO_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single LJAEGDDMHPN()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_LJAEGDDMHPN_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLightingEffect*>* CAELFHCBLPA()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLightingEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_CAELFHCBLPA_OFFSET))();
	}

	static ::System::Void MCOMCIKKHNG(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MCOMCIKKHNG_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void OHBHGHAMCGJ(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OHBHGHAMCGJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean OHMFOKPKFDG(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityColorLookupEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityColorLookupEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OHMFOKPKFDG_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityChannelMixerEffect*>* ADNOGMLMKMN()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityChannelMixerEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_ADNOGMLMKMN_OFFSET))();
	}

	static ::System::Boolean JHCOIHIFLGJ(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityWhiteBalanceEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityWhiteBalanceEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_JHCOIHIFLGJ_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void BDEKHBCGAFD(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BDEKHBCGAFD_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean DHFMBGFDPOO(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityAutoExposureEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityAutoExposureEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_DHFMBGFDPOO_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Boolean HOEBHIPHFBH()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_HOEBHIPHFBH_OFFSET))();
	}

	static ::System::Single OFLLDJHBFPG()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_OFLLDJHBFPG_OFFSET))();
	}

	static ::System::Single ICHPPKJJGCN()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_ICHPPKJJGCN_OFFSET))();
	}

	static ::System::Boolean DLIPALEBBOA(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityRadialBlur*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityRadialBlur*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_DLIPALEBBOA_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void HFIDCMJFEJP(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HFIDCMJFEJP_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Boolean IPOLDBBCIMP(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityFilmGrain*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityFilmGrain*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IPOLDBBCIMP_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Boolean BJKMCINCLBC(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityUnsharpMaskEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityUnsharpMaskEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BJKMCINCLBC_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityShadowsMidtonesHighlightsEffect*>* CGAOMEMKGGH()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityShadowsMidtonesHighlightsEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_CGAOMEMKGGH_OFFSET))();
	}

	static ::System::Void BKAOMDBAHAN(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BKAOMDBAHAN_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityOldCRTEffect*>* BGMACCLCNMO()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityOldCRTEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_BGMACCLCNMO_OFFSET))();
	}

	static ::System::Boolean GHEJMKBMDNI(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityDirectionalBlurEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityDirectionalBlurEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GHEJMKBMDNI_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Single OBBJJHIJNMN()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_OBBJJHIJNMN_OFFSET))();
	}

	static ::System::Void EBDKNMMOLPP(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_EBDKNMMOLPP_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void EJCDDGJOPCE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_EJCDDGJOPCE_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean IKPNDBDPLDM(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityGaussianBlurEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityGaussianBlurEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IKPNDBDPLDM_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void FLIDECLMLAI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_FLIDECLMLAI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffect*>* CDNJFBGGOOD()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_CDNJFBGGOOD_OFFSET))();
	}

	static ::System::Void MGAAHMKEKMP(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MGAAHMKEKMP_OFFSET))(HNKPIJBBEMN);
	}

	static ::UnityEngine::Rendering::Universal::FilmGrainLookup MFFNIBPPAMB()
	{
		return ((::UnityEngine::Rendering::Universal::FilmGrainLookup(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_MFFNIBPPAMB_OFFSET))();
	}

	static ::System::Void GEKFJDDPCCD(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GEKFJDDPCCD_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean AIHJAOIPGMI(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityAvatarColorCorrection*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityAvatarColorCorrection*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_AIHJAOIPGMI_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Single KAHMBLPLIEA()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_KAHMBLPLIEA_OFFSET))();
	}

	static ::System::Void FOOMMBFOIPM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_FOOMMBFOIPM_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void PANPMPPCADA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PANPMPPCADA_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void KKGDBPGHFLD(::MoleMole::Config::ScreenEffectType DKCGFPMFMHB)
	{
		return ((::System::Void(*)(::MoleMole::Config::ScreenEffectType))((::PBYTE)hIl2Cpp + POCFHCEDMHE_KKGDBPGHFLD_OFFSET))(DKCGFPMFMHB);
	}

	static ::UnityEngine::Vector2 BDFKKPPCKIB()
	{
		return ((::UnityEngine::Vector2(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_BDFKKPPCKIB_OFFSET))();
	}

	static ::System::Void PFGODCPIMLA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PFGODCPIMLA_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean NANIMCMDOBM(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityPaniniProjectionEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityPaniniProjectionEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NANIMCMDOBM_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Single HFBGCIDBGAI()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_HFBGCIDBGAI_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityTonemappingEffect*>* CENGEMCGIOD()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityTonemappingEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_CENGEMCGIOD_OFFSET))();
	}

	static ::System::Boolean JGIFELLEMCG(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigChromaticAberration*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigChromaticAberration*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_JGIFELLEMCG_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Boolean FHGJKILALJI()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_FHGJKILALJI_OFFSET))();
	}

	static ::System::Boolean PHDHNOBPIOF(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityTonemappingEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityTonemappingEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PHDHNOBPIOF_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAmplifyOcclusionEffect*>* CFKDMLPAKOG()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAmplifyOcclusionEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_CFKDMLPAKOG_OFFSET))();
	}

	static ::System::Boolean NBOCCBEHPNP(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityFXColorCorrection*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityFXColorCorrection*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NBOCCBEHPNP_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void KEOGHLJBDPP(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_KEOGHLJBDPP_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Single AOCELKEKDPE()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_AOCELKEKDPE_OFFSET))();
	}

	static ::System::Single ONAAPDNONAB()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_ONAAPDNONAB_OFFSET))();
	}

	static ::System::Void CAOLNPNHIPJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CAOLNPNHIPJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean NNEMIFGBKGI(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NNEMIFGBKGI_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void KKDECMHOCCO(::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + POCFHCEDMHE_KKDECMHOCCO_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void ADENPMBPLDD(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_ADENPMBPLDD_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void COJEJNGGJIB(::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + POCFHCEDMHE_COJEJNGGJIB_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single LPIKLPEMCGE()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_LPIKLPEMCGE_OFFSET))();
	}

	static ::System::Void HACBJPEIJBA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HACBJPEIJBA_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void CBPKBIGHKHB(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CBPKBIGHKHB_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void HPBMOOPIIDD(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HPBMOOPIIDD_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void HCFCEGJGKFB(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HCFCEGJGKFB_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Boolean KGPAMGHNMCF()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_KGPAMGHNMCF_OFFSET))();
	}

	static ::System::Void DHKGPOBHFLH(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_DHKGPOBHFLH_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::UnityEngine::Vector2 EINHNEPMLKG()
	{
		return ((::UnityEngine::Vector2(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_EINHNEPMLKG_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpaceAmbientOcclusionEffect*>* HCACHJMGLNA()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpaceAmbientOcclusionEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_HCACHJMGLNA_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigChromaticAberration*>* BOMJDPNODGO()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigChromaticAberration*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_BOMJDPNODGO_OFFSET))();
	}

	static ::System::Single MHOBCLDCBKI()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_MHOBCLDCBKI_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigNapBloom*>* BIDDNPECAMI()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigNapBloom*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_BIDDNPECAMI_OFFSET))();
	}

	static ::System::Void MLBOJPLBEDA(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MLBOJPLBEDA_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityMonsterIgnisFatuusEffect*>* PCAHKLDADOM()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityMonsterIgnisFatuusEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_PCAHKLDADOM_OFFSET))();
	}

	static ::System::Boolean JHADOMGFEOO(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigNapBloom*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigNapBloom*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_JHADOMGFEOO_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void LKOCGKIHGEG(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_LKOCGKIHGEG_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void MPLFNDNMMHJ(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MPLFNDNMMHJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffect*>* PMBCPHNKHDC()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCharacterVolumeProxyEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_PMBCPHNKHDC_OFFSET))();
	}

	static ::System::Single LLCNBKLKMHG()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_LLCNBKLKMHG_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityUnsharpMaskEffect*>* EAHLIGIHAAF()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityUnsharpMaskEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_EAHLIGIHAAF_OFFSET))();
	}

	static ::System::Boolean DLMHKDHKFBD(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityLiftGammaGainEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityLiftGammaGainEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_DLMHKDHKFBD_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void FENNNOOAEMJ(::UnityEngine::Rendering::Universal::DepthOfFieldMode HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::Universal::DepthOfFieldMode))((::PBYTE)hIl2Cpp + POCFHCEDMHE_FENNNOOAEMJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean BNMOLDPKHOO(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityNapContactShadowEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityNapContactShadowEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BNMOLDPKHOO_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Single CLHPGJGFKBK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_CLHPGJGFKBK_OFFSET))();
	}

	static ::System::Void LKMAMGDABMI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + POCFHCEDMHE_LKMAMGDABMI_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single FFHNNCELECH()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_FFHNNCELECH_OFFSET))();
	}

	static ::System::Void EHMDPLJHEHI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_EHMDPLJHEHI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void PDFDEFOBOEC(::UnityEngine::Rendering::Universal::SampleDistanceMode HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::Universal::SampleDistanceMode))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PDFDEFOBOEC_OFFSET))(HNKPIJBBEMN);
	}

	static ::UnityEngine::Rendering::Universal::DepthOfFieldMode OOCFGLICIAE()
	{
		return ((::UnityEngine::Rendering::Universal::DepthOfFieldMode(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_OOCFGLICIAE_OFFSET))();
	}

	static ::System::Boolean OKGNAANCBOA(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OKGNAANCBOA_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void DHKMGFOCBIA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_DHKMGFOCBIA_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean JPEBBFEKBCJ(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityVREffectsEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityVREffectsEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_JPEBBFEKBCJ_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Boolean FMEKELPEKEL(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityColorAdjustment*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityColorAdjustment*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_FMEKELPEKEL_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void COFDPIJNLNF(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_COFDPIJNLNF_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void KKKEHJAHGNC(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_KKKEHJAHGNC_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void JJLHEIOEONE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_JJLHEIOEONE_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void MLDKALGJFIP(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MLDKALGJFIP_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void NNCCFCDBFFO(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NNCCFCDBFFO_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Single OHCGMLOEICC()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_OHCGMLOEICC_OFFSET))();
	}

	static ::System::Void GCBNGLBDEMP(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GCBNGLBDEMP_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void MMHIAMEGHJI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MMHIAMEGHJI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDirectionalBlurEffect*>* LPBGJAOEHAN()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDirectionalBlurEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_LPBGJAOEHAN_OFFSET))();
	}

	static ::UnityEngine::Vector2 FDFBOBJINLO()
	{
		return ((::UnityEngine::Vector2(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_FDFBOBJINLO_OFFSET))();
	}

	static ::System::Boolean OKAKABHLACB()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_OKAKABHLACB_OFFSET))();
	}

	static ::System::Void NNOLAOKJLAM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NNOLAOKJLAM_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single IMPOFCKGLDG()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_IMPOFCKGLDG_OFFSET))();
	}

	static ::UnityEngine::Color MNGAHOKAGHM()
	{
		return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_MNGAHOKAGHM_OFFSET))();
	}

	static ::System::Void OJBLNELGLJE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OJBLNELGLJE_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single MFJOALIFBMC()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_MFJOALIFBMC_OFFSET))();
	}

	static ::UnityEngine::Rendering::Universal::SampleDistanceMode OEIDMDDIENE()
	{
		return ((::UnityEngine::Rendering::Universal::SampleDistanceMode(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_OEIDMDDIENE_OFFSET))();
	}

	static ::System::Single KJKLFLKHOIM()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_KJKLFLKHOIM_OFFSET))();
	}

	static ::System::Void NJFPLMIKJDA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NJFPLMIKJDA_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorLookupEffect*>* JEHKLAECFHK()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorLookupEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_JEHKLAECFHK_OFFSET))();
	}

	static ::System::Single LNKPHCPFNNP()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_LNKPHCPFNNP_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffect*>* DGKAIKADPNO()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenSpaceReflectionEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_DGKAIKADPNO_OFFSET))();
	}

	static ::System::Void HDJLFCFFFFI(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HDJLFCFFFFI_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntitySplitToningEffect*>* FBCOPKMMBCN()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntitySplitToningEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_FBCOPKMMBCN_OFFSET))();
	}

	static ::System::Single ONEBLJJNDGF()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_ONEBLJJNDGF_OFFSET))();
	}

	static ::UnityEngine::Color AMABLLNMFIM()
	{
		return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_AMABLLNMFIM_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityGaussianBlurEffect*>* LKMMLCNCJJO()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityGaussianBlurEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_LKMMLCNCJJO_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityWhiteBalanceEffect*>* IJDOJBJFPAD()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityWhiteBalanceEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_IJDOJBJFPAD_OFFSET))();
	}

	static ::System::Void MJDDKNOHCOK(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MJDDKNOHCOK_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void CNEOIEJBMGP(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CNEOIEJBMGP_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCullingEffect*>* CGBDIFAAIPK()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCullingEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_CGBDIFAAIPK_OFFSET))();
	}

	static ::System::Boolean CDEADNMFOMK(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityCharacterIgnisFatuusEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityCharacterIgnisFatuusEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CDEADNMFOMK_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigLensDistortion*>* MLIGDLHAACN()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigLensDistortion*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_MLIGDLHAACN_OFFSET))();
	}

	static ::System::Void HJIPGHJNFNB(::MoleMole::Config::ScreenEffectType DKCGFPMFMHB, ::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::MoleMole::Config::ScreenEffectType, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HJIPGHJNFNB_OFFSET))(DKCGFPMFMHB, CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void CPPNCGPLLHJ(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CPPNCGPLLHJ_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void CDFCGJINNJI(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CDFCGJINNJI_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean BNIHOHMNDCM(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityAmplifyOcclusionEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityAmplifyOcclusionEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BNIHOHMNDCM_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void AICMIBEKACL(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_AICMIBEKACL_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Boolean EPBOEDEKPNB(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityOldCRTEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityOldCRTEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_EPBOEDEKPNB_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void MFIAJIMLEJJ(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MFIAJIMLEJJ_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void PKAKGDNAFGM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PKAKGDNAFGM_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void CFDGLDGBEGG(::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CFDGLDGBEGG_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean OEGHIJJBGBA(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityNapCapsuleAOLightingEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityNapCapsuleAOLightingEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OEGHIJJBGBA_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenEffect*>* CEPOKEAKPFP()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityScreenEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_CEPOKEAKPFP_OFFSET))();
	}

	static ::System::Boolean MLBJFLCEJEP()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_MLBJFLCEJEP_OFFSET))();
	}

	static ::System::Void FLGPBKBPJHG(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_FLGPBKBPJHG_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void BPABFIKNAMI(::MoleMole::Config::ScreenEffectType EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::MoleMole::Config::ScreenEffectType))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BPABFIKNAMI_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLensDirtEffect*>* GOJOIDHAGLJ()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLensDirtEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_GOJOIDHAGLJ_OFFSET))();
	}

	static ::System::Single JGLDAHPNDMK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_JGLDAHPNDMK_OFFSET))();
	}

	static ::System::Void JPKAIMNCLPG(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_JPKAIMNCLPG_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void IGILHDMLGDB(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IGILHDMLGDB_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void LLOONGEKEPJ(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_LLOONGEKEPJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void ANODIHGHBEI(::UnityEngine::Rendering::Universal::DownSampleLevel HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::Universal::DownSampleLevel))((::PBYTE)hIl2Cpp + POCFHCEDMHE_ANODIHGHBEI_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void HPLPNDLLFLN(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HPLPNDLLFLN_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void BPABFIKNAMI_1(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BPABFIKNAMI_1_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityNapCapsuleAOLightingEffect*>* HJECGJLIHOG()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityNapCapsuleAOLightingEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_HJECGJLIHOG_OFFSET))();
	}

	static ::UnityEngine::Color ODIIKDCPIAA()
	{
		return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_ODIIKDCPIAA_OFFSET))();
	}

	static ::System::Void AGGNACJINPI(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_AGGNACJINPI_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void CHGEBCEIEHN(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CHGEBCEIEHN_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Boolean PDBAAOMBOHF(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityShadowsMidtonesHighlightsEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityShadowsMidtonesHighlightsEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PDBAAOMBOHF_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Boolean HAMNBBMIOII(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntitySplitToningEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntitySplitToningEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HAMNBBMIOII_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Single POHEAHJGCKO()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_POHEAHJGCKO_OFFSET))();
	}

	static ::System::Single PBKDEGHHOIA()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_PBKDEGHHOIA_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityNapContactShadowEffect*>* PAOOMKFADBK()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityNapContactShadowEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_PAOOMKFADBK_OFFSET))();
	}

	static ::System::Void ODFIJDEANCF(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_ODFIJDEANCF_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXComicDotEffect*>* PKGGAPOFAOP()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXComicDotEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_PKGGAPOFAOP_OFFSET))();
	}

	static ::System::Void AHCNOLDLFLE(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_AHCNOLDLFLE_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Boolean EJJCBMLAEGM(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityPartialBlurEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityPartialBlurEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_EJJCBMLAEGM_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void GKJLPLBFMBA(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GKJLPLBFMBA_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Boolean MIABJOMOHMG(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityScreenSpaceAmbientOcclusionEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityScreenSpaceAmbientOcclusionEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MIABJOMOHMG_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Int32 JFLNKFDAGOE()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_JFLNKFDAGOE_OFFSET))();
	}

	static ::System::Void MCFHAPJFFHM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MCFHAPJFFHM_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorCurvesEffect*>* DMNCFOEKCPC()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorCurvesEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_DMNCFOEKCPC_OFFSET))();
	}

	static ::System::Single HOCHHLOBGEN()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_HOCHHLOBGEN_OFFSET))();
	}

	static ::System::Single ICGPLMEPCHF()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_ICGPLMEPCHF_OFFSET))();
	}

	static ::System::Void JBKGIFJJOKG(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_JBKGIFJJOKG_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void OPHAKDNAKMP(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OPHAKDNAKMP_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void HCHBAHAOMNH(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HCHBAHAOMNH_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void JPMKICPKCKC(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_JPMKICPKCKC_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityVREffectsEffect*>* KGPPOIDKFCE()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityVREffectsEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_KGPPOIDKFCE_OFFSET))();
	}

	static ::System::Void GBGJHBAPJHM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GBGJHBAPJHM_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single ADCODPHJHKK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_ADCODPHJHKK_OFFSET))();
	}

	static ::System::Void KBOOGJDGJLI(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_KBOOGJDGJLI_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void CBOGCGJLAKH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CBOGCGJLAKH_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single MACJBJCEEHK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_MACJBJCEEHK_OFFSET))();
	}

	static ::System::Void GICJKACABDN(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GICJKACABDN_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void CPFDEJIGIDF(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CPFDEJIGIDF_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void COGNBFJKCAC(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_COGNBFJKCAC_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityGlitchEffect*>* DKAHIMLEBHM()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityGlitchEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_DKAHIMLEBHM_OFFSET))();
	}

	static ::System::Void FCPNFKDONCI(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_FCPNFKDONCI_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single FHPELAPOMPG()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_FHPELAPOMPG_OFFSET))();
	}

	static ::System::Void PEAPOPLOCBJ(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PEAPOPLOCBJ_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void GNELPLCNLEI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GNELPLCNLEI_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityMotionBlurEffect*>* GKGDMPBAKFD()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityMotionBlurEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_GKGDMPBAKFD_OFFSET))();
	}

	static ::UnityEngine::Color IFMNHCDDJCP()
	{
		return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_IFMNHCDDJCP_OFFSET))();
	}

	static ::System::Boolean DEIBPGBNKLK(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityCullingEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityCullingEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_DEIBPGBNKLK_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Boolean EKAHFOJKGEM()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_EKAHFOJKGEM_OFFSET))();
	}

	static ::System::Void PHHOLHFHJDC(::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PHHOLHFHJDC_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single CECILALBKEN()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_CECILALBKEN_OFFSET))();
	}

	static ::System::Void NHGKPAFNNHL(::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NHGKPAFNNHL_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCharacterIgnisFatuusEffect*>* JIEDIILADFH()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCharacterIgnisFatuusEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_JIEDIILADFH_OFFSET))();
	}

	static ::System::Single ECOACEKALEB()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_ECOACEKALEB_OFFSET))();
	}

	static ::System::Single GBKDFKABDEK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_GBKDFKABDEK_OFFSET))();
	}

	static ::System::Void NJDKJCKGABN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NJDKJCKGABN_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXFogEffect*>* CPOHGNJCKPF()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFXFogEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_CPOHGNJCKPF_OFFSET))();
	}

	static ::System::Void IANMCFCMCFM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IANMCFCMCFM_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single LKLGOMCODJM()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_LKLGOMCODJM_OFFSET))();
	}

	static ::System::Single DAJFPNJJIDN()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_DAJFPNJJIDN_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDepthOfFieldEffect*>* PGCEBJEDKAN()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDepthOfFieldEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_PGCEBJEDKAN_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCausticsEffect*>* PNNLGBMMOHK()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityCausticsEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_PNNLGBMMOHK_OFFSET))();
	}

	static ::System::Boolean PHAPAAKBFFK(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityLensDirtEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityLensDirtEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PHAPAAKBFFK_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Single JFPJDJIENOP()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_JFPJDJIENOP_OFFSET))();
	}

	static ::System::Void NBGGLPJLEAM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NBGGLPJLEAM_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void AHEENHEBNIK(::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + POCFHCEDMHE_AHEENHEBNIK_OFFSET))(HNKPIJBBEMN);
	}

	static ::UnityEngine::Color APOIKIFCMEO()
	{
		return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_APOIKIFCMEO_OFFSET))();
	}

	static ::System::Single HOIBPGLFIHE()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_HOIBPGLFIHE_OFFSET))();
	}

	static ::System::Void ANGOIGAOPAO(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_ANGOIGAOPAO_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void NPJEIGABMIH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NPJEIGABMIH_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void OHGCBDBAHEH(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OHGCBDBAHEH_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean BINIMBFPIPN(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityFXFogEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityFXFogEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BINIMBFPIPN_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void HCDNMHNNMEN(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HCDNMHNNMEN_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void MIBHKAHKEJK(::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MIBHKAHKEJK_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean GNONNIOKDHG()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_GNONNIOKDHG_OFFSET))();
	}

	static ::System::Single BECMICJNLHL()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_BECMICJNLHL_OFFSET))();
	}

	static ::System::Boolean HMIMNIMNAGM(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityDistortionEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityDistortionEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HMIMNIMNAGM_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAutoExposureEffect*>* NGOJGEAAIFM()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAutoExposureEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_NGOJGEAAIFM_OFFSET))();
	}

	static ::System::Single HOHHFPMBBNO()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_HOHHFPMBBNO_OFFSET))();
	}

	static ::System::Void MGGIMNBPJHG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MGGIMNBPJHG_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean IKFEAFIBFEN(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityCausticsEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityCausticsEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IKFEAFIBFEN_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::UnityEngine::Color HAFCKCIKGDH()
	{
		return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_HAFCKCIKGDH_OFFSET))();
	}

	static ::System::Void OHFADOBDFDN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OHFADOBDFDN_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean BKLFECMDDDE(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityMonsterIgnisFatuusEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityMonsterIgnisFatuusEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BKLFECMDDDE_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Void PDMEGPCDLDB(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PDMEGPCDLDB_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single BMEKNKBKEDP()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_BMEKNKBKEDP_OFFSET))();
	}

	static ::System::Void NCAJBAOLLLL(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NCAJBAOLLLL_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Single JPOPMHAHPCJ()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_JPOPMHAHPCJ_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Boolean EKBFFPJFIPD()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_EKBFFPJFIPD_OFFSET))();
	}

	static ::System::Void IDDECGOKALD(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IDDECGOKALD_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAvatarColorCorrection*>* LHCAFBLNDOI()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAvatarColorCorrection*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_LHCAFBLNDOI_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityPaniniProjectionEffect*>* IMKNBOKCPLJ()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityPaniniProjectionEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_IMKNBOKCPLJ_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLiftGammaGainEffect*>* IHIOLDNPIAP()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityLiftGammaGainEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_IHIOLDNPIAP_OFFSET))();
	}

	static ::System::Boolean FOPEAKPLLBE(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityScreenSpacePlanarReflectionEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_FOPEAKPLLBE_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Boolean BCGMGFONNKO(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityChannelMixerEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityChannelMixerEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_BCGMGFONNKO_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Boolean CMDJMGAPGDC(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ConfigEntityLightingEffect*& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigEntityLightingEffect*&))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CMDJMGAPGDC_OFFSET))(GJAIDBBKNBF, HBJOMBHDEDL);
	}

	static ::System::Single EHLIOFKEAEF()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_EHLIOFKEAEF_OFFSET))();
	}

	static ::System::Single MBEJCEHEMJM()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_MBEJCEHEMJM_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDistortionEffect*>* OGNOPEPLKDG()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityDistortionEffect*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_OGNOPEPLKDG_OFFSET))();
	}

	static ::System::Void DGDLNHINEDA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_DGDLNHINEDA_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean NPBCJMEGDED()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_NPBCJMEGDED_OFFSET))();
	}

	static ::System::Void JKACIJDIJMF(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_JKACIJDIJMF_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void HPGCENLODLP(::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HPGCENLODLP_OFFSET))(HNKPIJBBEMN);
	}

	static ::UnityEngine::Color CKGLEGICKLM()
	{
		return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_CKGLEGICKLM_OFFSET))();
	}

	static ::System::Single KPLADIODNAK()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_KPLADIODNAK_OFFSET))();
	}

	static ::System::Void HNIPFIMLKLD(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HNIPFIMLKLD_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void MFADPKNGGPL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MFADPKNGGPL_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void CKDBNFCAAPM(::UnityEngine::Rendering::Universal::FilmGrainLookup HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::Universal::FilmGrainLookup))((::PBYTE)hIl2Cpp + POCFHCEDMHE_CKDBNFCAAPM_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void NDKPCFCCIBO(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_NDKPCFCCIBO_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void JCLAAADDCLH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + POCFHCEDMHE_JCLAAADDCLH_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void MJIMBDIIMNA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_MJIMBDIIMNA_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void PBCDEACCIAI(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PBCDEACCIAI_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void FGFGEKCMHJJ(::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + POCFHCEDMHE_FGFGEKCMHJJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void IPCILHMPKOE(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_IPCILHMPKOE_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Boolean LBAJEKJPLPE()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_LBAJEKJPLPE_OFFSET))();
	}

	static ::System::Boolean MKKBDGPNPDH()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_MKKBDGPNPDH_OFFSET))();
	}

	static ::System::Void GNPINLFLBNI(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_GNPINLFLBNI_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single POMJLOGFABH()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_POMJLOGFABH_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorAdjustment*>* PEHLAHPANPN()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityColorAdjustment*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_PEHLAHPANPN_OFFSET))();
	}

	static ::System::Void PLFDOACEAKF(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PLFDOACEAKF_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::UnityEngine::Color PCCDKAKIDFM()
	{
		return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_PCCDKAKIDFM_OFFSET))();
	}

	static ::System::Boolean CNMBKDMCBLD()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_CNMBKDMCBLD_OFFSET))();
	}

	static ::System::Void JPOJFOHHHAN(::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + POCFHCEDMHE_JPOJFOHHHAN_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void LHLKOMEGPNF(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_LHLKOMEGPNF_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single PIJBCELKNKI()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_PIJBCELKNKI_OFFSET))();
	}

	static ::System::Void PMKPPNIHOGP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PMKPPNIHOGP_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void PLKJMBFHNLM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + POCFHCEDMHE_PLKJMBFHNLM_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFilmGrain*>* HFNANGBJEGA()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityFilmGrain*>*(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_HFNANGBJEGA_OFFSET))();
	}

	static ::System::Single ADMNHFDLOMN()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_ADMNHFDLOMN_OFFSET))();
	}

	static ::System::Single OLBKNJAPELL()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_OLBKNJAPELL_OFFSET))();
	}

	static ::System::Single OIBMDJFHGHG()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_OIBMDJFHGHG_OFFSET))();
	}

	static ::System::Void ALMGNMHHHPF(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + POCFHCEDMHE_ALMGNMHHHPF_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Void FJHKKFODHOP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + POCFHCEDMHE_FJHKKFODHOP_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void HFCGAMAMKJD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + POCFHCEDMHE_HFCGAMAMKJD_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single EPNJIJAPANN()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_EPNJIJAPANN_OFFSET))();
	}

	static ::UnityEngine::Rendering::Universal::DownSampleLevel DGEMLNEAKFC()
	{
		return ((::UnityEngine::Rendering::Universal::DownSampleLevel(*)())((::PBYTE)hIl2Cpp + POCFHCEDMHE_DGEMLNEAKFC_OFFSET))();
	}
};
