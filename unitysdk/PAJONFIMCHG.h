#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHNDGNCMIG_KIIMMFOMCHK.h"
#include "unitysdk/DBMMNEBIKCH.h"
#include "unitysdk/FKLJOIAABCF.h"
#include "unitysdk/HBDGCMNHBPJ_BJDLGJNMFAM.h"
#include "unitysdk/LFBIPCLDFME.h"
#include "unitysdk/MOMLBMIDILJ.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/MoleMole/LayerMaskStatic_DMIJIOJLIJJ.h"
#include "unitysdk/PAJONFIMCHG_DDKKEKAKDKM.h"
#include "unitysdk/POMJONGOIDF.h"
#include "unitysdk/PPFAJAJDIGL.h"
#include "unitysdk/AHGIOPELDGJ.h"
#include "unitysdk/CMPKCIDILPK.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/Battle/MonsterAlertInitParams.h"
#include "unitysdk/MoleMole/Config/SceneConfigRuntimeDataArea.h"
#include "unitysdk/NJBDEBPINDF.h"
#include "unitysdk/Nap/NapECS/ComponentMask.h"
#include "unitysdk/PAJONFIMCHG_AOIEBFOAOML.h"
#include "unitysdk/PAJONFIMCHG_GOAIFIIFKJP.h"
#include "unitysdk/PAJONFIMCHG_HCEDMGPJAIE.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ABOAIIFNBEF;
class ACIFGCACMNL;
class BDAAJLIICMM;
class CKLGGLNMJLC;
class CMLJDJICAFO;
class DHLCBOICKFL;
class EEDKBBELBEL;
class EGPEAIGIHJJ;
class FGMEMAHOLPB;
class FIEHHNNBBNP;
class FLOCOGIGJNI;
class FPFBCOMELAB;
class GDFFAHJOKHP;
class GMEMCNADLHB;
class IMGHPLNKGKN;
class JLIBOFFOHNO;
class LKBFKIIKEOF;
class NKLLFPIHPJH;
class NPMDJLIFFLE;
class PAJONFIMCHG_CKHCBHHLPFD;
namespace MoleMole { class CGRuntimeUnit; }
namespace MoleMole { class CharacterScriptConfig; }
namespace MoleMole { class SkillCharacterScriptConfig; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class ContinueAttackDetect; }
namespace MoleMole::Config { class EffectPatternInfoConfig_PatternInfoItem; }
namespace MoleMole::Config { class StageEntry; }
namespace Nap::NapECS { class EcsComponent; }
namespace Nap::NapECS { class EcsEntity; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class AsyncOperation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define PAJONFIMCHG_ADPOBPIALMG_OFFSET UNITYSDK_OFFSET(0x159293B0)
#define PAJONFIMCHG_AEACILEFAEB_OFFSET UNITYSDK_OFFSET(0x15929940)
#define PAJONFIMCHG_AEDDNPDLEAP_OFFSET UNITYSDK_OFFSET(0x130EDF90)
#define PAJONFIMCHG_AGBFDLGMKNG_OFFSET UNITYSDK_OFFSET(0x130FC840)
#define PAJONFIMCHG_AGOKCPDJEBF_1_OFFSET UNITYSDK_OFFSET(0x15918600)
#define PAJONFIMCHG_AGOKCPDJEBF_2_OFFSET UNITYSDK_OFFSET(0x130E9190)
#define PAJONFIMCHG_AGOKCPDJEBF_3_OFFSET UNITYSDK_OFFSET(0x130EC270)
#define PAJONFIMCHG_AGOKCPDJEBF_OFFSET UNITYSDK_OFFSET(0x1592B500)
#define PAJONFIMCHG_ALCHOLOMDNC_OFFSET UNITYSDK_OFFSET(0x15933890)
#define PAJONFIMCHG_AMONEOHBIDD_OFFSET UNITYSDK_OFFSET(0x130EB520)
#define PAJONFIMCHG_ANMKAIADNAE_OFFSET UNITYSDK_OFFSET(0x159338E0)
#define PAJONFIMCHG_APFJNOMPIND_1_OFFSET UNITYSDK_OFFSET(0x1592FBF0)
#define PAJONFIMCHG_APFJNOMPIND_OFFSET UNITYSDK_OFFSET(0x15926AC0)
#define PAJONFIMCHG_APIBLEBIKDG_OFFSET UNITYSDK_OFFSET(0x130EAE60)
#define PAJONFIMCHG_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1593A000)
#define PAJONFIMCHG_BAOCJKEEGGO_1_OFFSET UNITYSDK_OFFSET(0x130EEF20)
#define PAJONFIMCHG_BAOCJKEEGGO_2_OFFSET UNITYSDK_OFFSET(0x130F00D0)
#define PAJONFIMCHG_BAOCJKEEGGO_OFFSET UNITYSDK_OFFSET(0x130EDFA0)
#define PAJONFIMCHG_BBOEIDAFIJJ_OFFSET UNITYSDK_OFFSET(0x15931090)
#define PAJONFIMCHG_BDHPACLODPH_OFFSET UNITYSDK_OFFSET(0x130F8B90)
#define PAJONFIMCHG_BEKNAFJOOGB_OFFSET UNITYSDK_OFFSET(0x130EC6E0)
#define PAJONFIMCHG_BIFIGOILCGJ_OFFSET UNITYSDK_OFFSET(0x130F23B0)
#define PAJONFIMCHG_BJAGPDGJEEN_OFFSET UNITYSDK_OFFSET(0x15925260)
#define PAJONFIMCHG_BKDNCGPHDCD_OFFSET UNITYSDK_OFFSET(0x130EC7D0)
#define PAJONFIMCHG_BNACAANNOEC_OFFSET UNITYSDK_OFFSET(0x1592B9E0)
#define PAJONFIMCHG_CCJBNIFFNEB_OFFSET UNITYSDK_OFFSET(0x159284B0)
#define PAJONFIMCHG_CCOMOOIFPBA_OFFSET UNITYSDK_OFFSET(0x15937530)
#define PAJONFIMCHG_CDHDNIJKAOL_OFFSET UNITYSDK_OFFSET(0x130EF860)
#define PAJONFIMCHG_CEKLFKAJFGG_OFFSET UNITYSDK_OFFSET(0x130EE810)
#define PAJONFIMCHG_CGNBMFINAKP_OFFSET UNITYSDK_OFFSET(0x130F7630)
#define PAJONFIMCHG_CHIODLJFJGJ_OFFSET UNITYSDK_OFFSET(0x15926650)
#define PAJONFIMCHG_CKGILBMMMHC_OFFSET UNITYSDK_OFFSET(0x130F2920)
#define PAJONFIMCHG_CMIIDHPOEHB_1_OFFSET UNITYSDK_OFFSET(0x159195E0)
#define PAJONFIMCHG_CMIIDHPOEHB_OFFSET UNITYSDK_OFFSET(0x15919080)
#define PAJONFIMCHG_CNGACBLMHLF_OFFSET UNITYSDK_OFFSET(0x130F9CA0)
#define PAJONFIMCHG_CONALJJMHGC_OFFSET UNITYSDK_OFFSET(0x130EEEA0)
#define PAJONFIMCHG_DCKDELFKLCL_OFFSET UNITYSDK_OFFSET(0x130FBBB0)
#define PAJONFIMCHG_DFEIMJHMPDH_OFFSET UNITYSDK_OFFSET(0x130ECB60)
#define PAJONFIMCHG_DGHAIDDOILE_OFFSET UNITYSDK_OFFSET(0x15939D70)
#define PAJONFIMCHG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15920950)
#define PAJONFIMCHG_DKCNMFNDCLK_OFFSET UNITYSDK_OFFSET(0x130ECC60)
#define PAJONFIMCHG_DLGOKOMPEAO_OFFSET UNITYSDK_OFFSET(0x130FBB30)
#define PAJONFIMCHG_EAOLDFCIKHI_OFFSET UNITYSDK_OFFSET(0x15925CB0)
#define PAJONFIMCHG_ECMGIGCOLPA_1_OFFSET UNITYSDK_OFFSET(0x130F6D90)
#define PAJONFIMCHG_ECMGIGCOLPA_OFFSET UNITYSDK_OFFSET(0x159307B0)
#define PAJONFIMCHG_EHLJJNDDAHI_OFFSET UNITYSDK_OFFSET(0x15926090)
#define PAJONFIMCHG_EIJGGMGCIKO_OFFSET UNITYSDK_OFFSET(0x1592B570)
#define PAJONFIMCHG_EKBFCFIBJJK_OFFSET UNITYSDK_OFFSET(0x130F65D0)
#define PAJONFIMCHG_EKDOGJMCCLD_OFFSET UNITYSDK_OFFSET(0x130FA260)
#define PAJONFIMCHG_ELCNHPOEKCL_OFFSET UNITYSDK_OFFSET(0x1591CD60)
#define PAJONFIMCHG_ELNNNMBIGEC_OFFSET UNITYSDK_OFFSET(0x130F13D0)
#define PAJONFIMCHG_EOKACNIFDAD_OFFSET UNITYSDK_OFFSET(0x159373F0)
#define PAJONFIMCHG_EPFIAINOCCC_OFFSET UNITYSDK_OFFSET(0x130E8E10)
#define PAJONFIMCHG_FADFOOHCKCJ_1_OFFSET UNITYSDK_OFFSET(0x130FC7D0)
#define PAJONFIMCHG_FADFOOHCKCJ_OFFSET UNITYSDK_OFFSET(0x15930970)
#define PAJONFIMCHG_FAPLHLLHLCP_OFFSET UNITYSDK_OFFSET(0x1591FE40)
#define PAJONFIMCHG_FDFDFKMEAKD_OFFSET UNITYSDK_OFFSET(0x130E95A0)
#define PAJONFIMCHG_FEGLLKHOJGL_OFFSET UNITYSDK_OFFSET(0x130FB140)
#define PAJONFIMCHG_FFADAELHOOG_OFFSET UNITYSDK_OFFSET(0x130EC4D0)
#define PAJONFIMCHG_FGIHNDPJHOE_OFFSET UNITYSDK_OFFSET(0x15938400)
#define PAJONFIMCHG_FGJPMFCHACH_1_OFFSET UNITYSDK_OFFSET(0x159393F0)
#define PAJONFIMCHG_FGJPMFCHACH_OFFSET UNITYSDK_OFFSET(0x159316C0)
#define PAJONFIMCHG_FGPEBCGFKMK_OFFSET UNITYSDK_OFFSET(0x130F5820)
#define PAJONFIMCHG_FHCMEIFFPMA_OFFSET UNITYSDK_OFFSET(0x130EAD10)
#define PAJONFIMCHG_FHKFFLGCLCL_OFFSET UNITYSDK_OFFSET(0x130EE670)
#define PAJONFIMCHG_FJIDMDFPIBK_OFFSET UNITYSDK_OFFSET(0x15930580)
#define PAJONFIMCHG_FJIEGHHNIHA_OFFSET UNITYSDK_OFFSET(0x130F10D0)
#define PAJONFIMCHG_FJPBEKFLCIL_1_OFFSET UNITYSDK_OFFSET(0x130FD820)
#define PAJONFIMCHG_FJPBEKFLCIL_OFFSET UNITYSDK_OFFSET(0x130F60B0)
#define PAJONFIMCHG_FKAFOLCHOML_1_OFFSET UNITYSDK_OFFSET(0x130F6520)
#define PAJONFIMCHG_FKAFOLCHOML_OFFSET UNITYSDK_OFFSET(0x159314F0)
#define PAJONFIMCHG_FNDDOFAHJLA_OFFSET UNITYSDK_OFFSET(0x130FDC60)
#define PAJONFIMCHG_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x159208D0)
#define PAJONFIMCHG_FONPFBBFFNI_OFFSET UNITYSDK_OFFSET(0x15927440)
#define PAJONFIMCHG_FPBGFALCDNM_OFFSET UNITYSDK_OFFSET(0x15926970)
#define PAJONFIMCHG_GHNFPEKMIEG_OFFSET UNITYSDK_OFFSET(0x130FDC70)
#define PAJONFIMCHG_GHPJICCDMJL_OFFSET UNITYSDK_OFFSET(0x159368E0)
#define PAJONFIMCHG_GIBKGOMIBNH_OFFSET UNITYSDK_OFFSET(0x130E9C80)
#define PAJONFIMCHG_GJGJALHHPBF_OFFSET UNITYSDK_OFFSET(0x130F0C60)
#define PAJONFIMCHG_GKJODDFDIKI_OFFSET UNITYSDK_OFFSET(0x15937A40)
#define PAJONFIMCHG_GLPOOFOEBIK_OFFSET UNITYSDK_OFFSET(0x15926550)
#define PAJONFIMCHG_GMILNMCFKJE_OFFSET UNITYSDK_OFFSET(0x130FCEB0)
#define PAJONFIMCHG_GNBEIBICOBM_OFFSET UNITYSDK_OFFSET(0x15938050)
#define PAJONFIMCHG_GOCJAKHBDIG_OFFSET UNITYSDK_OFFSET(0x1591C210)
#define PAJONFIMCHG_GOLHPLCDLAG_OFFSET UNITYSDK_OFFSET(0x130FA730)
#define PAJONFIMCHG_HAAEFBDKEGK_OFFSET UNITYSDK_OFFSET(0x130FB270)
#define PAJONFIMCHG_HBBLFJKEDDH_OFFSET UNITYSDK_OFFSET(0x130F4040)
#define PAJONFIMCHG_HBGDNDGBHDC_OFFSET UNITYSDK_OFFSET(0x130F8A70)
#define PAJONFIMCHG_HCKABIKFCEN_OFFSET UNITYSDK_OFFSET(0x15938830)
#define PAJONFIMCHG_HDLBANIGDAK_OFFSET UNITYSDK_OFFSET(0x15931BF0)
#define PAJONFIMCHG_HIDDCDLLLIO_OFFSET UNITYSDK_OFFSET(0x1592E0F0)
#define PAJONFIMCHG_HJNALINAHIG_1_OFFSET UNITYSDK_OFFSET(0x130F6770)
#define PAJONFIMCHG_HJNALINAHIG_OFFSET UNITYSDK_OFFSET(0x15929410)
#define PAJONFIMCHG_HLCMIOKLENJ_1_OFFSET UNITYSDK_OFFSET(0x159252C0)
#define PAJONFIMCHG_HLCMIOKLENJ_2_OFFSET UNITYSDK_OFFSET(0x1592F1E0)
#define PAJONFIMCHG_HLCMIOKLENJ_3_OFFSET UNITYSDK_OFFSET(0x15923ED0)
#define PAJONFIMCHG_HLCMIOKLENJ_4_OFFSET UNITYSDK_OFFSET(0x15939030)
#define PAJONFIMCHG_HLCMIOKLENJ_OFFSET UNITYSDK_OFFSET(0x15923B10)
#define PAJONFIMCHG_HLMJHODBIBN_OFFSET UNITYSDK_OFFSET(0x1592ABB0)
#define PAJONFIMCHG_HNGPEKHNAND_OFFSET UNITYSDK_OFFSET(0x15917410)
#define PAJONFIMCHG_HONGJCHOPIE_OFFSET UNITYSDK_OFFSET(0x15928C90)
#define PAJONFIMCHG_IEBCKPDLKDJ_OFFSET UNITYSDK_OFFSET(0x130FD4A0)
#define PAJONFIMCHG_IFMPLEJCKCM_1_OFFSET UNITYSDK_OFFSET(0x130EED70)
#define PAJONFIMCHG_IFMPLEJCKCM_OFFSET UNITYSDK_OFFSET(0x15921250)
#define PAJONFIMCHG_IJAIOGNIACA_1_OFFSET UNITYSDK_OFFSET(0x15933660)
#define PAJONFIMCHG_IJAIOGNIACA_OFFSET UNITYSDK_OFFSET(0x1592ED90)
#define PAJONFIMCHG_IKLNKDONELA_OFFSET UNITYSDK_OFFSET(0x159375B0)
#define PAJONFIMCHG_IPBGIKFLILF_OFFSET UNITYSDK_OFFSET(0x130ECC50)
#define PAJONFIMCHG_IPOIBGGKCLN_OFFSET UNITYSDK_OFFSET(0x130F8CA0)
#define PAJONFIMCHG_JBCMBIMHNEE_OFFSET UNITYSDK_OFFSET(0x15925B00)
#define PAJONFIMCHG_JBNBPPLFCFO_OFFSET UNITYSDK_OFFSET(0x1591DC60)
#define PAJONFIMCHG_JDAPJNNOHEK_OFFSET UNITYSDK_OFFSET(0x15932630)
#define PAJONFIMCHG_JDEOCNBDOMP_OFFSET UNITYSDK_OFFSET(0x15928A40)
#define PAJONFIMCHG_JIAMABCOOIF_OFFSET UNITYSDK_OFFSET(0x130E99A0)
#define PAJONFIMCHG_JILHDPEFFIM_OFFSET UNITYSDK_OFFSET(0x1591C140)
#define PAJONFIMCHG_JMJLCDMFDCB_OFFSET UNITYSDK_OFFSET(0x15938660)
#define PAJONFIMCHG_JNMCNLKLAJM_OFFSET UNITYSDK_OFFSET(0x130F71F0)
#define PAJONFIMCHG_JOIEDALIJKK_OFFSET UNITYSDK_OFFSET(0x130EBF30)
#define PAJONFIMCHG_KBGIEEIEGHH_OFFSET UNITYSDK_OFFSET(0x130F45D0)
#define PAJONFIMCHG_KCODFIBHCOG_1_OFFSET UNITYSDK_OFFSET(0x15927610)
#define PAJONFIMCHG_KCODFIBHCOG_OFFSET UNITYSDK_OFFSET(0x159298A0)
#define PAJONFIMCHG_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x15920910)
#define PAJONFIMCHG_KFCAPLPLCBO_1_OFFSET UNITYSDK_OFFSET(0x130E83C0)
#define PAJONFIMCHG_KFCAPLPLCBO_OFFSET UNITYSDK_OFFSET(0x1591D2F0)
#define PAJONFIMCHG_KFKLHPMHFGH_OFFSET UNITYSDK_OFFSET(0x15938C60)
#define PAJONFIMCHG_KHGPHOHHMMP_OFFSET UNITYSDK_OFFSET(0x130EA2F0)
#define PAJONFIMCHG_KIOPOMOMNJE_OFFSET UNITYSDK_OFFSET(0x159333A0)
#define PAJONFIMCHG_KLHINKEANDM_OFFSET UNITYSDK_OFFSET(0x1592E480)
#define PAJONFIMCHG_KMDFLMHBEBF_OFFSET UNITYSDK_OFFSET(0x15922120)
#define PAJONFIMCHG_KMDOFGIGEII_OFFSET UNITYSDK_OFFSET(0x1592EFE0)
#define PAJONFIMCHG_KOENLGICAEI_1_OFFSET UNITYSDK_OFFSET(0x130E8DB0)
#define PAJONFIMCHG_KOENLGICAEI_2_OFFSET UNITYSDK_OFFSET(0x130EE890)
#define PAJONFIMCHG_KOENLGICAEI_3_OFFSET UNITYSDK_OFFSET(0x130F0F90)
#define PAJONFIMCHG_KOENLGICAEI_4_OFFSET UNITYSDK_OFFSET(0x130F1DB0)
#define PAJONFIMCHG_KOENLGICAEI_OFFSET UNITYSDK_OFFSET(0x15929740)
#define PAJONFIMCHG_LBAHNCCAJFP_OFFSET UNITYSDK_OFFSET(0x15937400)
#define PAJONFIMCHG_LIKHLHHAFAD_OFFSET UNITYSDK_OFFSET(0x1592F780)
#define PAJONFIMCHG_LNHDPABLBLO_OFFSET UNITYSDK_OFFSET(0x15921EE0)
#define PAJONFIMCHG_LPDJDABMNMP_OFFSET UNITYSDK_OFFSET(0x15917300)
#define PAJONFIMCHG_LPGDJONOANP_OFFSET UNITYSDK_OFFSET(0x1592F7E0)
#define PAJONFIMCHG_LPKLCFCNFGK_OFFSET UNITYSDK_OFFSET(0x130F1E40)
#define PAJONFIMCHG_MBBCKGHKOKA_OFFSET UNITYSDK_OFFSET(0x159288E0)
#define PAJONFIMCHG_MBBJIPEMGIL_OFFSET UNITYSDK_OFFSET(0x159309E0)
#define PAJONFIMCHG_MBFJPKOACJH_OFFSET UNITYSDK_OFFSET(0x130E83B0)
#define PAJONFIMCHG_MBKDPMJNDII_OFFSET UNITYSDK_OFFSET(0x15933FD0)
#define PAJONFIMCHG_MEEDBPMILLO_OFFSET UNITYSDK_OFFSET(0x15937C30)
#define PAJONFIMCHG_MFGNKBKLEIO_OFFSET UNITYSDK_OFFSET(0x15939C40)
#define PAJONFIMCHG_MIEOGGOKJEL_OFFSET UNITYSDK_OFFSET(0x15932E60)
#define PAJONFIMCHG_MIMOJAJMLCN_OFFSET UNITYSDK_OFFSET(0x130F5650)
#define PAJONFIMCHG_MJCIPEEDALG_1_OFFSET UNITYSDK_OFFSET(0x159384A0)
#define PAJONFIMCHG_MJCIPEEDALG_OFFSET UNITYSDK_OFFSET(0x15937480)
#define PAJONFIMCHG_MJKHGOBHICJ_OFFSET UNITYSDK_OFFSET(0x159223E0)
#define PAJONFIMCHG_MKGGMFGIOHL_1_OFFSET UNITYSDK_OFFSET(0x130F6AD0)
#define PAJONFIMCHG_MKGGMFGIOHL_OFFSET UNITYSDK_OFFSET(0x130EBF40)
#define PAJONFIMCHG_MKGKMCIBNBH_OFFSET UNITYSDK_OFFSET(0x130EDE00)
#define PAJONFIMCHG_MLPCLEBDNBI_OFFSET UNITYSDK_OFFSET(0x130F11A0)
#define PAJONFIMCHG_MLPDGCIGKIC_OFFSET UNITYSDK_OFFSET(0x130FB1E0)
#define PAJONFIMCHG_MNKHJIOLKNP_OFFSET UNITYSDK_OFFSET(0x130F9E80)
#define PAJONFIMCHG_MNNJBABOPGM_OFFSET UNITYSDK_OFFSET(0x130EDA20)
#define PAJONFIMCHG_MPJDFPONBEJ_OFFSET UNITYSDK_OFFSET(0x130F4420)
#define PAJONFIMCHG_NADGBDGDJND_OFFSET UNITYSDK_OFFSET(0x1592C5F0)
#define PAJONFIMCHG_NEEJDNAFLIE_OFFSET UNITYSDK_OFFSET(0x159278C0)
#define PAJONFIMCHG_NFHEODKADHI_OFFSET UNITYSDK_OFFSET(0x130FBFA0)
#define PAJONFIMCHG_NGMDMHNFNJP_OFFSET UNITYSDK_OFFSET(0x130EE910)
#define PAJONFIMCHG_NGOCHFHBBOD_OFFSET UNITYSDK_OFFSET(0x130F9FC0)
#define PAJONFIMCHG_NGPNLPMODAE_OFFSET UNITYSDK_OFFSET(0x15939DD0)
#define PAJONFIMCHG_NJICIBHKGCG_OFFSET UNITYSDK_OFFSET(0x159186B0)
#define PAJONFIMCHG_NKMDIKABDKN_OFFSET UNITYSDK_OFFSET(0x15930B00)
#define PAJONFIMCHG_NLLLEBNFDMB_OFFSET UNITYSDK_OFFSET(0x130EBC90)
#define PAJONFIMCHG_NMFGEMDKKFJ_OFFSET UNITYSDK_OFFSET(0x1591B1A0)
#define PAJONFIMCHG_NPJFJPDCENJ_OFFSET UNITYSDK_OFFSET(0x1592AFD0)
#define PAJONFIMCHG_ODAEEPNJPGE_OFFSET UNITYSDK_OFFSET(0x15933260)
#define PAJONFIMCHG_OEOHJANOBLH_OFFSET UNITYSDK_OFFSET(0x15933720)
#define PAJONFIMCHG_OGFELCCLFDD_OFFSET UNITYSDK_OFFSET(0x15921A30)
#define PAJONFIMCHG_OGGLKMEDEHL_OFFSET UNITYSDK_OFFSET(0x15924600)
#define PAJONFIMCHG_OIOOLDMHNGA_OFFSET UNITYSDK_OFFSET(0x130FC0A0)
#define PAJONFIMCHG_OKKIIMDAIBH_OFFSET UNITYSDK_OFFSET(0x159309F0)
#define PAJONFIMCHG_ONCREATE_OFFSET UNITYSDK_OFFSET(0x15920890)
#define PAJONFIMCHG_OOGCIBAOIAA_OFFSET UNITYSDK_OFFSET(0x130F9F70)
#define PAJONFIMCHG_OOKLEAKDJGI_OFFSET UNITYSDK_OFFSET(0x1591F750)
#define PAJONFIMCHG_PBGPONHEKEJ_1_OFFSET UNITYSDK_OFFSET(0x1592E240)
#define PAJONFIMCHG_PBGPONHEKEJ_OFFSET UNITYSDK_OFFSET(0x1592E050)
#define PAJONFIMCHG_PFLMFJBEICL_OFFSET UNITYSDK_OFFSET(0x159332D0)
#define PAJONFIMCHG_PGEGNBAEJLN_OFFSET UNITYSDK_OFFSET(0x130F0BA0)
#define PAJONFIMCHG_PGKCGNNALDN_OFFSET UNITYSDK_OFFSET(0x15937F70)
#define PAJONFIMCHG_PJKDMPMOCDJ_1_OFFSET UNITYSDK_OFFSET(0x130FC350)
#define PAJONFIMCHG_PJKDMPMOCDJ_OFFSET UNITYSDK_OFFSET(0x1592A700)
#define PAJONFIMCHG_PKJPFNLMJID_OFFSET UNITYSDK_OFFSET(0x130E8E80)
#define PAJONFIMCHG_PKKDEOELAKE_OFFSET UNITYSDK_OFFSET(0x130EC320)
#define PAJONFIMCHG_PKOOJEJJDAF_OFFSET UNITYSDK_OFFSET(0x1592ECA0)
#define PAJONFIMCHG_PLEJIBKMAHH_OFFSET UNITYSDK_OFFSET(0x15939980)
#define PAJONFIMCHG_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x1592E8A0)
#define PAJONFIMCHG__CCTOR_OFFSET UNITYSDK_OFFSET(0x15921E90)
#define PAJONFIMCHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1591FFF0)

inline static constexpr unsigned int PAJONFIMCHG_TypeDefinitionIndex = 91723;

class PAJONFIMCHG
{
public:
	static ::System::Int32* StaticGet_AFCJGKCGNLD()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF650);
	}
	static ::System::Int32* StaticGet_KDONHKGAMKP()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF654);
	}
	static ::System::Boolean* StaticGet_MOMAAODHABK()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF658);
	}
	static ::System::Boolean* StaticGet_LLLALOGEABE()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF659);
	}
	static ::System::Boolean* StaticGet_OAJFCEADFOM()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF65A);
	}
	static ::System::Boolean* StaticGet_HKNLFIAOGAK()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF65B);
	}
	static ::System::Boolean* StaticGet_FPCCHABBIHG()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF65C);
	}
	static ::System::Boolean* StaticGet_BBLAKPHDJNE()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF65D);
	}
	static ::System::Boolean* StaticGet_PNFIOLEEMMO()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF65E);
	}
	static ::System::Boolean* StaticGet_ENBLCKFLHIN()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF65F);
	}
	static ::System::Int32* StaticGet_OFEHJKBHIBN()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF660);
	}
	static ::System::Int32* StaticGet_DNIICACBHHI()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF664);
	}
	static ::System::Boolean* StaticGet_IPHGIEOKPEI()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF668);
	}
	static ::System::Boolean* StaticGet_NKEKGCNMFCF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF669);
	}
	static ::System::Boolean* StaticGet_MMNHJNNFGIB()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF66A);
	}
	static ::System::Boolean* StaticGet_KJJELHOJGLI()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF66B);
	}
	static ::System::Int32* StaticGet_KNMLPIJCELF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PAJONFIMCHG_TypeDefinitionIndex)->GetStaticField(0xF66C);
	}
	// static const ::System::String* HBPHPOKKGNA; // 0x0
	::PAJONFIMCHG_CKHCBHHLPFD* FNDKPPDFDGI; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* IFCKMIBEKLF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*>* IOMIILCBOIJ; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Action_3<::MoleMole::EntityHandle, ::System::Object*, ::MoleMole::GameplayTag>*>* PAMHOAEEJMA; // 0x28
	::System::Collections::Generic::Dictionary_2<::MoleMole::Battle::Entity*, ::System::Int32>* HJLFECPHOBE; // 0x30
	::UnityEngine::GameObject* NKMFNDOMBBD; // 0x38
	::System::Collections::Generic::Dictionary_2<::MoleMole::GameplayTag, ::System::Object*>* PBNEGIFGDIC; // 0x40
	::System::Collections::Generic::List_1<::System::UInt32>* BHFPBOMLDMO; // 0x48
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LAPLLJGLEML; // 0x50
	::System::Collections::Generic::List_1<::System::Object*>* LFNAPDBLFHD; // 0x58
	::System::Collections::Generic::Queue_1<::MoleMole::EntityHandle>* FCJHJNAFGDK; // 0x60
	::System::Collections::Generic::List_1<::System::Object*>* MPODDNHIKPA; // 0x68
	::System::Collections::Generic::Dictionary_2<::MoleMole::EntityHandle, ::System::Object*>* KNNFKOBKENG; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Battle::Entity*>* _PEBMDMBKHJG_k__BackingField; // 0x78
	::PAJONFIMCHG_CKHCBHHLPFD* JAIPCKGIEOM; // 0x80
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::Battle::Entity*>* GOEMJMCKKDJ; // 0x88
	::System::Collections::Generic::HashSet_1<::System::UInt32>* ENADDPGLKPN; // 0x90
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* NGMKKCBJLIE; // 0x98
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::Battle::Entity*>* ECJKADGNMFD; // 0xA0
	::System::Action_3<::MoleMole::EntityHandle, ::System::Object*, ::MoleMole::GameplayTag>* JFGGICFBHGE; // 0xA8
	::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>* AGIMPFCMGFA; // 0xB0
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EntityType, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*>* CKOHKBEHNAO; // 0xB8
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LCAPDLIBHND; // 0xC0
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EntityType, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*>* PLEKGGOPNNL; // 0xC8
	::System::Boolean LPGAMKGDINO; // 0xD0
	::System::Boolean IPMNILNGIME; // 0xD1
	::System::Byte _padding0[0x2];
	::System::Int32 FJJPCNHFDKC; // 0xD4
	::System::Int32 OGLIEMPMDII; // 0xD8
	::System::Boolean _MBEBEKGGBND_k__BackingField; // 0xDC
	::System::Boolean JOLKAHCEHJP; // 0xDD
	::System::Boolean LEPCDDECLBE; // 0xDE
	::System::Boolean _GIGPAKLGEFM_k__BackingField; // 0xDF
	::System::Single AEDNMNMJIBJ; // 0xE0
	::System::UInt32 GPLAPGFFCPB; // 0xE4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAJONFIMCHG__CCTOR_OFFSET))();
	}

	::MoleMole::Battle::Entity* LPDJDABMNMP(::System::Boolean OGOFNOGFLOJ, ::System::String* GMDCCKIAFKD, ::System::Boolean EPCGLGDNBPI)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_LPDJDABMNMP_OFFSET))(this, OGOFNOGFLOJ, GMDCCKIAFKD, EPCGLGDNBPI);
	}

	::MoleMole::Battle::Entity* HNGPEKHNAND(::System::Boolean OGOFNOGFLOJ, ::MoleMole::Config::StageEntry* LDEADONJCPC, ::System::Boolean EPCGLGDNBPI)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::Boolean, ::MoleMole::Config::StageEntry*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HNGPEKHNAND_OFFSET))(this, OGOFNOGFLOJ, LDEADONJCPC, EPCGLGDNBPI);
	}

	::MoleMole::Battle::Entity* NJICIBHKGCG(::System::Int32 CPHJOACCOKO, ::System::Int32 GFFMHPMPOKP, ::UnityEngine::Vector3 CPMPJPMLDEK, ::DBMMNEBIKCH JNFHIPHMGBD, ::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single BDKLBPDBMGM, ::System::Boolean MGCJNKJAEPA, ::System::Int32 HKCECHLFECN, ::System::Nullable_1<::System::Object*> ANCPMLOFEAB, ::System::Collections::Generic::List_1<::DHLCBOICKFL*>* MJMHCFENGNE, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* JPMIOGIIDHJ)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::DBMMNEBIKCH, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Int32, ::System::Nullable_1<::System::Object*>, ::System::Collections::Generic::List_1<::DHLCBOICKFL*>*, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_NJICIBHKGCG_OFFSET))(this, CPHJOACCOKO, GFFMHPMPOKP, CPMPJPMLDEK, JNFHIPHMGBD, LHCBBLIBCLL, BDKLBPDBMGM, MGCJNKJAEPA, HKCECHLFECN, ANCPMLOFEAB, MJMHCFENGNE, JPMIOGIIDHJ);
	}

	::MoleMole::Battle::Entity* CMIIDHPOEHB(::UnityEngine::GameObject* CHFGADDMNMP, ::System::Single IIMLEJPHMBC)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Single))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CMIIDHPOEHB_OFFSET))(this, CHFGADDMNMP, IIMLEJPHMBC);
	}

	::MoleMole::Battle::Entity* CMIIDHPOEHB_1(::UnityEngine::GameObject* OKIADPDGABC, ::FGMEMAHOLPB* EGAHKMECKAC, ::PAJONFIMCHG_AOIEBFOAOML JGKFOMDNNJJ, ::PPFAJAJDIGL GCCAJHJKKJI, ::System::Single IIMLEJPHMBC, ::FKLJOIAABCF JJAOFBOEEJA)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::UnityEngine::GameObject*, ::FGMEMAHOLPB*, ::PAJONFIMCHG_AOIEBFOAOML, ::PPFAJAJDIGL, ::System::Single, ::FKLJOIAABCF))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CMIIDHPOEHB_1_OFFSET))(this, OKIADPDGABC, EGAHKMECKAC, JGKFOMDNNJJ, GCCAJHJKKJI, IIMLEJPHMBC, JJAOFBOEEJA);
	}

	::MoleMole::Battle::Entity* GOCJAKHBDIG(::System::Int32 LJCCFAFKMGG, ::PAJONFIMCHG_AOIEBFOAOML JGKFOMDNNJJ, ::PAJONFIMCHG_GOAIFIIFKJP OLGKNBADJLO, ::UnityEngine::GameObject* OKIADPDGABC, ::FKLJOIAABCF JJAOFBOEEJA, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* OGLFBNABNLL)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::Int32, ::PAJONFIMCHG_AOIEBFOAOML, ::PAJONFIMCHG_GOAIFIIFKJP, ::UnityEngine::GameObject*, ::FKLJOIAABCF, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_GOCJAKHBDIG_OFFSET))(this, LJCCFAFKMGG, JGKFOMDNNJJ, OLGKNBADJLO, OKIADPDGABC, JJAOFBOEEJA, OGLFBNABNLL);
	}

	::MoleMole::Battle::Entity* JBNBPPLFCFO(::FIEHHNNBBNP* EGAHKMECKAC, ::System::Boolean BKGFJNFJMII, ::System::UInt32 OAOLNNMKIOH, ::System::Collections::Generic::List_1<::Foundation::AssetPath>* CHBKJFGHANK, ::ABOAIIFNBEF* FAPCCFOJFFG)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::FIEHHNNBBNP*, ::System::Boolean, ::System::UInt32, ::System::Collections::Generic::List_1<::Foundation::AssetPath>*, ::ABOAIIFNBEF*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_JBNBPPLFCFO_OFFSET))(this, EGAHKMECKAC, BKGFJNFJMII, OAOLNNMKIOH, CHBKJFGHANK, FAPCCFOJFFG);
	}

	::MoleMole::Battle::Entity* OOKLEAKDJGI(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 AEGJACPEOBI, ::System::Boolean NGCEINEENMK, ::System::UInt32 OBLIJFAGOBL, ::System::UInt32 IMMMHPPONBG, ::System::Single IIMLEJPHMBC, ::System::Collections::Generic::List_1<::LFBIPCLDFME>* HIPFEBOJMFI, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* JPMIOGIIDHJ, ::System::Boolean PFCLJJKEOEL)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::Collections::Generic::List_1<::LFBIPCLDFME>*, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_OOKLEAKDJGI_OFFSET))(this, FAMHCMKDHNF, KOJOGEIJCOL, AEGJACPEOBI, NGCEINEENMK, OBLIJFAGOBL, IMMMHPPONBG, IIMLEJPHMBC, HIPFEBOJMFI, JPMIOGIIDHJ, PFCLJJKEOEL);
	}

	::MoleMole::Battle::Entity* FAPLHLLHLCP()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FAPLHLLHLCP_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_ONCREATE_OFFSET))(this);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_DISPOSE_OFFSET))(this);
	}

	::System::Boolean IFMPLEJCKCM(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean JJNIFCOBFFI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_IFMPLEJCKCM_OFFSET))(this, GKLLGGAELNG, JJNIFCOBFFI);
	}

	::System::Void LNHDPABLBLO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_LNHDPABLBLO_OFFSET))(this);
	}

	static ::System::Boolean KMDFLMHBEBF(::MoleMole::Battle::Entity* KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KMDFLMHBEBF_OFFSET))(KDGLIEKCDJB);
	}

	::MoleMole::Battle::Entity* MJKHGOBHICJ(::GDFFAHJOKHP* EGAHKMECKAC)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::GDFFAHJOKHP*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MJKHGOBHICJ_OFFSET))(this, EGAHKMECKAC);
	}

	::MoleMole::Battle::Entity* HLCMIOKLENJ(::System::String* LEGPANMBPFD, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 GPFCLIJHAMB, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Boolean DGHOIFLKANH)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HLCMIOKLENJ_OFFSET))(this, LEGPANMBPFD, FAMHCMKDHNF, GPFCLIJHAMB, FJMKJNLDGLJ, DGHOIFLKANH);
	}

	::System::Void OGGLKMEDEHL(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* HLOBECHFFMB, ::FGMEMAHOLPB* EGAHKMECKAC, ::FLOCOGIGJNI* BPJJPGFLEBF, ::MoleMole::SkillCharacterScriptConfig* HBJOMBHDEDL, ::PAJONFIMCHG_AOIEBFOAOML JGKFOMDNNJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*, ::FGMEMAHOLPB*, ::FLOCOGIGJNI*, ::MoleMole::SkillCharacterScriptConfig*, ::PAJONFIMCHG_AOIEBFOAOML))((::PBYTE)hIl2Cpp + PAJONFIMCHG_OGGLKMEDEHL_OFFSET))(this, HLOBECHFFMB, EGAHKMECKAC, BPJJPGFLEBF, HBJOMBHDEDL, JGKFOMDNNJJ);
	}

	static ::System::Boolean BJAGPDGJEEN(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Int64 MJKNOGCOAKG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Int64))((::PBYTE)hIl2Cpp + PAJONFIMCHG_BJAGPDGJEEN_OFFSET))(GKLLGGAELNG, MJKNOGCOAKG);
	}

	::MoleMole::Battle::Entity* HLCMIOKLENJ_1(::System::String* LEGPANMBPFD, ::UnityEngine::Vector3 NHMAGAIEOOO, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::String* OOJGLDDIKAJ, ::UnityEngine::Vector3 KBGIEFFDIMJ, ::UnityEngine::Vector3 KACIHDKGGDF, ::POMJONGOIDF OBGGBNMLABC, ::POMJONGOIDF JEDNKIIAMCG, ::System::Boolean DHJFOLNGJEO, ::System::Boolean LGGFHEDAKCL, ::NKLLFPIHPJH* DMDKCMCICNM, ::System::String* GDNBCIDDGGF, ::System::Boolean DNGNIOHGPAL, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>* JILLFKIJNAM, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem* MJLOOILLCOG, ::System::Boolean DGHOIFLKANH, ::LKBFKIIKEOF* FJCDNEBLDKA, ::CMPKCIDILPK GBJBLEDAMCM)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::POMJONGOIDF, ::POMJONGOIDF, ::System::Boolean, ::System::Boolean, ::NKLLFPIHPJH*, ::System::String*, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>*, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*, ::System::Boolean, ::LKBFKIIKEOF*, ::CMPKCIDILPK))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HLCMIOKLENJ_1_OFFSET))(this, LEGPANMBPFD, NHMAGAIEOOO, FJMKJNLDGLJ, OOJGLDDIKAJ, KBGIEFFDIMJ, KACIHDKGGDF, OBGGBNMLABC, JEDNKIIAMCG, DHJFOLNGJEO, LGGFHEDAKCL, DMDKCMCICNM, GDNBCIDDGGF, DNGNIOHGPAL, JILLFKIJNAM, MJLOOILLCOG, DGHOIFLKANH, FJCDNEBLDKA, GBJBLEDAMCM);
	}

	::MoleMole::Battle::Entity* EAOLDFCIKHI(::MoleMole::Config::EntityType GIFOCLMAOPI, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* LEMIBCEBPLJ, ::System::UInt64 CJDHHKACOIJ, ::System::Int32 GDNBCIDDGGF, ::ACHNDGNCMIG_KIIMMFOMCHK OFFHBEENCIG)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Config::EntityType, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*, ::System::UInt64, ::System::Int32, ::ACHNDGNCMIG_KIIMMFOMCHK))((::PBYTE)hIl2Cpp + PAJONFIMCHG_EAOLDFCIKHI_OFFSET))(this, GIFOCLMAOPI, LEMIBCEBPLJ, CJDHHKACOIJ, GDNBCIDDGGF, OFFHBEENCIG);
	}

	::System::Void GLPOOFOEBIK(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean PAPMHCFKCPE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_GLPOOFOEBIK_OFFSET))(this, GKLLGGAELNG, PAPMHCFKCPE);
	}

	::System::Void CHIODLJFJGJ(::System::UInt32 MCJPONIGCII, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* KIHDGBAMHDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CHIODLJFJGJ_OFFSET))(this, MCJPONIGCII, KIHDGBAMHDO);
	}

	static ::System::Void FPBGFALCDNM(::PAJONFIMCHG_HCEDMGPJAIE& param_0)
	{
		return ((::System::Void(*)(::PAJONFIMCHG_HCEDMGPJAIE&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FPBGFALCDNM_OFFSET))(param_0);
	}

	::System::Void APFJNOMPIND(::System::String* AMJFKANPIHM, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem* MJLOOILLCOG, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::MoleMole::Config::ConfigPosRot* LPEFNCBDEPN, ::System::String* GDNBCIDDGGF, ::AHGIOPELDGJ BFIDPMHHKFO, ::UnityEngine::Vector3 NHMAGAIEOOO, ::NKLLFPIHPJH* DMDKCMCICNM, ::System::Boolean DGHOIFLKANH, ::BDAAJLIICMM*& OFBIHBJCLGD, ::EGPEAIGIHJJ*& KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigPosRot*, ::System::String*, ::AHGIOPELDGJ, ::UnityEngine::Vector3, ::NKLLFPIHPJH*, ::System::Boolean, ::BDAAJLIICMM*&, ::EGPEAIGIHJJ*&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_APFJNOMPIND_OFFSET))(this, AMJFKANPIHM, MJLOOILLCOG, FJMKJNLDGLJ, LPEFNCBDEPN, GDNBCIDDGGF, BFIDPMHHKFO, NHMAGAIEOOO, DMDKCMCICNM, DGHOIFLKANH, OFBIHBJCLGD, KFBPOGANABI);
	}

	::System::Void EHLJJNDDAHI(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::EntityType EDLHIBBHHIK, ::Nap::NapECS::ComponentMask& JEGFCJLHPMH, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*& HLOBECHFFMB, ::System::Boolean LCCKFGPGHAA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Config::EntityType, ::Nap::NapECS::ComponentMask&, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_EHLJJNDDAHI_OFFSET))(this, GKLLGGAELNG, EDLHIBBHHIK, JEGFCJLHPMH, HLOBECHFFMB, LCCKFGPGHAA);
	}

	::System::Void NEEJDNAFLIE(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*& HLOBECHFFMB, ::ACIFGCACMNL* BPJJPGFLEBF, ::MoleMole::SkillCharacterScriptConfig* HBJOMBHDEDL, ::FGMEMAHOLPB* EGAHKMECKAC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*&, ::ACIFGCACMNL*, ::MoleMole::SkillCharacterScriptConfig*, ::FGMEMAHOLPB*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_NEEJDNAFLIE_OFFSET))(this, HLOBECHFFMB, BPJJPGFLEBF, HBJOMBHDEDL, EGAHKMECKAC);
	}

	::System::Void CCJBNIFFNEB(::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CCJBNIFFNEB_OFFSET))(this, OIGJFODGGEB);
	}

	::System::Boolean MBBCKGHKOKA(::System::UInt32 HJCGMCBJIIM, ::System::Int32 GNMKLLEENHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MBBCKGHKOKA_OFFSET))(this, HJCGMCBJIIM, GNMKLLEENHG);
	}

	::UnityEngine::Transform* JBCMBIMHNEE(::NPMDJLIFFLE* OFBIHBJCLGD, ::System::String* OOJGLDDIKAJ)
	{
		return ((::UnityEngine::Transform*(*)(::PVOID, ::NPMDJLIFFLE*, ::System::String*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_JBCMBIMHNEE_OFFSET))(this, OFBIHBJCLGD, OOJGLDDIKAJ);
	}

	::System::Void OGFELCCLFDD(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::EntityType EDLHIBBHHIK, ::System::Boolean NDFECEHDBPI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Config::EntityType, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_OGFELCCLFDD_OFFSET))(this, GKLLGGAELNG, EDLHIBBHHIK, NDFECEHDBPI);
	}

	::System::Boolean JDEOCNBDOMP(::MoleMole::EntityHandle GKLLGGAELNG, ::MoleMole::GameplayTag GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + PAJONFIMCHG_JDEOCNBDOMP_OFFSET))(this, GKLLGGAELNG, GDNBCIDDGGF);
	}

	::MoleMole::Battle::Entity* HONGJCHOPIE(::MoleMole::Battle::Entity* IGGLFNJMIMD, ::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ContinueAttackDetect* NALGJJBLAPE, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::UnityEngine::Vector3 FHGJJNIOCHI, ::UnityEngine::Quaternion PMAIPMBPCGI, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* MMLGNGFHFCP, ::System::UInt32 LCEPGOEFNCI, ::System::UInt32 DKBCCBONGHA, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::FPFBCOMELAB*, ::MoleMole::Config::ContinueAttackDetect*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::UInt32, ::System::UInt32, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HONGJCHOPIE_OFFSET))(this, IGGLFNJMIMD, NLPFPBNMJCI, NALGJJBLAPE, BHCLJOJLOGO, DFIAOELMIHC, FHGJJNIOCHI, PMAIPMBPCGI, BCPNEKELHOF, MMLGNGFHFCP, LCEPGOEFNCI, DKBCCBONGHA, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	::System::UInt32 ADPOBPIALMG(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::UInt32(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_ADPOBPIALMG_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void HJNALINAHIG(::MoleMole::Battle::Entity* NLGAOEKAKDI, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* JADACJHHPCJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HJNALINAHIG_OFFSET))(this, NLGAOEKAKDI, JADACJHHPCJ);
	}

	::System::Void KOENLGICAEI(::MoleMole::Battle::Entity* GKLLGGAELNG, ::Nap::NapECS::EcsComponent* FGHOOPBHPCC, ::Nap::NapECS::EcsComponent* EFHDFMIHMGB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::Nap::NapECS::EcsComponent*, ::Nap::NapECS::EcsComponent*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KOENLGICAEI_OFFSET))(this, GKLLGGAELNG, FGHOOPBHPCC, EFHDFMIHMGB);
	}

	::System::Void AEACILEFAEB(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*& HLOBECHFFMB, ::FGMEMAHOLPB* EGAHKMECKAC, ::FLOCOGIGJNI* BPJJPGFLEBF, ::MoleMole::SkillCharacterScriptConfig* HBJOMBHDEDL, ::System::Boolean KFJOBMCFOKJ, ::PAJONFIMCHG_AOIEBFOAOML JGKFOMDNNJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*&, ::FGMEMAHOLPB*, ::FLOCOGIGJNI*, ::MoleMole::SkillCharacterScriptConfig*, ::System::Boolean, ::PAJONFIMCHG_AOIEBFOAOML))((::PBYTE)hIl2Cpp + PAJONFIMCHG_AEACILEFAEB_OFFSET))(this, HLOBECHFFMB, EGAHKMECKAC, BPJJPGFLEBF, HBJOMBHDEDL, KFJOBMCFOKJ, JGKFOMDNNJJ);
	}

	::System::Void KCODFIBHCOG(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* HLOBECHFFMB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KCODFIBHCOG_OFFSET))(this, GKLLGGAELNG, HLOBECHFFMB);
	}

	::System::Boolean PJKDMPMOCDJ(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::System::String*>* JIABBLMPECO, ::System::Boolean HJCFLBJGNCI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::ICollection_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_PJKDMPMOCDJ_OFFSET))(this, GKLLGGAELNG, JIABBLMPECO, HJCFLBJGNCI);
	}

	::System::Void NPJFJPDCENJ(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*& HLOBECHFFMB, ::FGMEMAHOLPB* EGAHKMECKAC, ::ACIFGCACMNL* BPJJPGFLEBF, ::MoleMole::SkillCharacterScriptConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*&, ::FGMEMAHOLPB*, ::ACIFGCACMNL*, ::MoleMole::SkillCharacterScriptConfig*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_NPJFJPDCENJ_OFFSET))(this, HLOBECHFFMB, EGAHKMECKAC, BPJJPGFLEBF, HBJOMBHDEDL);
	}

	::MoleMole::Battle::Entity* AGOKCPDJEBF(::MoleMole::Config::EntityType EDLHIBBHHIK, ::Nap::NapECS::ComponentMask& JEGFCJLHPMH)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Config::EntityType, ::Nap::NapECS::ComponentMask&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_AGOKCPDJEBF_OFFSET))(this, EDLHIBBHHIK, JEGFCJLHPMH);
	}

	::MoleMole::Battle::Entity* EIJGGMGCIKO(::GMEMCNADLHB* FCHGCOHPANN, ::System::Int32 NPEBDKCKMOI, ::System::UInt64 CJDHHKACOIJ, ::System::Int32 GDNBCIDDGGF, ::CKLGGLNMJLC* FAKOBNJCFFK, ::UnityEngine::Vector3 FJAMHPEBGCJ, ::UnityEngine::Quaternion OMPJHHKIFGC, ::MoleMole::Config::EntityType GIFOCLMAOPI, ::System::String* FIPMGBOBPCO, ::ACHNDGNCMIG_KIIMMFOMCHK OFFHBEENCIG, ::System::Boolean BKGFJNFJMII, ::System::Boolean FDDFOADAOEA)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::GMEMCNADLHB*, ::System::Int32, ::System::UInt64, ::System::Int32, ::CKLGGLNMJLC*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::MoleMole::Config::EntityType, ::System::String*, ::ACHNDGNCMIG_KIIMMFOMCHK, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_EIJGGMGCIKO_OFFSET))(this, FCHGCOHPANN, NPEBDKCKMOI, CJDHHKACOIJ, GDNBCIDDGGF, FAKOBNJCFFK, FJAMHPEBGCJ, OMPJHHKIFGC, GIFOCLMAOPI, FIPMGBOBPCO, OFFHBEENCIG, BKGFJNFJMII, FDDFOADAOEA);
	}

	::System::Void PBGPONHEKEJ(::System::Collections::Generic::List_1<::MoleMole::Config::EntityType>* GFCIBGGPFMF, ::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>* DNPFIDGFHKM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::EntityType>*, ::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_PBGPONHEKEJ_OFFSET))(this, GFCIBGGPFMF, DNPFIDGFHKM);
	}

	static ::UnityEngine::AsyncOperation* KLHINKEANDM(::BDAAJLIICMM* OFBIHBJCLGD, ::EGPEAIGIHJJ* KFBPOGANABI, ::UnityEngine::GameObject*& EOIPHBFGMJJ, ::Foundation::AssetRequestHandle& IAAENFDKJMO)
	{
		return ((::UnityEngine::AsyncOperation*(*)(::BDAAJLIICMM*, ::EGPEAIGIHJJ*, ::UnityEngine::GameObject*&, ::Foundation::AssetRequestHandle&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KLHINKEANDM_OFFSET))(OFBIHBJCLGD, KFBPOGANABI, EOIPHBFGMJJ, IAAENFDKJMO);
	}

	::System::Void PMJDDMNHPMM(::System::Single CGMGIMOLNPJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PAJONFIMCHG_PMJDDMNHPMM_OFFSET))(this, CGMGIMOLNPJ);
	}

	::System::Void PKOOJEJJDAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_PKOOJEJJDAF_OFFSET))(this);
	}

	::System::Void KFCAPLPLCBO(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* HLOBECHFFMB, ::System::Int32 LJCCFAFKMGG, ::PAJONFIMCHG_AOIEBFOAOML JGKFOMDNNJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*, ::System::Int32, ::PAJONFIMCHG_AOIEBFOAOML))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KFCAPLPLCBO_OFFSET))(this, HLOBECHFFMB, LJCCFAFKMGG, JGKFOMDNNJJ);
	}

	static ::System::Boolean IJAIOGNIACA(::CKLGGLNMJLC* FAKOBNJCFFK)
	{
		return ((::System::Boolean(*)(::CKLGGLNMJLC*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_IJAIOGNIACA_OFFSET))(FAKOBNJCFFK);
	}

	::System::Boolean KMDOFGIGEII(::MoleMole::Battle::Entity* GKLLGGAELNG, ::ABOAIIFNBEF* MDGNKOIMIDJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::ABOAIIFNBEF*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KMDOFGIGEII_OFFSET))(this, GKLLGGAELNG, MDGNKOIMIDJ);
	}

	::MoleMole::Battle::Entity* HLCMIOKLENJ_2(::System::String* AMJFKANPIHM, ::MoleMole::Config::ConfigPosRot* LPEFNCBDEPN, ::UnityEngine::Vector3 NHMAGAIEOOO, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Boolean DHJFOLNGJEO, ::NKLLFPIHPJH* DMDKCMCICNM, ::EEDKBBELBEL* FEDKEGKPIPC, ::System::Boolean DNGNIOHGPAL, ::System::String* GDNBCIDDGGF, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>* JILLFKIJNAM, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem* MJLOOILLCOG, ::System::Boolean DGHOIFLKANH, ::LKBFKIIKEOF* FJCDNEBLDKA, ::CMPKCIDILPK GBJBLEDAMCM)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::System::Boolean, ::NKLLFPIHPJH*, ::EEDKBBELBEL*, ::System::Boolean, ::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*, ::System::Boolean, ::LKBFKIIKEOF*, ::CMPKCIDILPK))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HLCMIOKLENJ_2_OFFSET))(this, AMJFKANPIHM, LPEFNCBDEPN, NHMAGAIEOOO, FJMKJNLDGLJ, DHJFOLNGJEO, DMDKCMCICNM, FEDKEGKPIPC, DNGNIOHGPAL, GDNBCIDDGGF, JILLFKIJNAM, AKKLNKEOECJ, MJLOOILLCOG, DGHOIFLKANH, FJCDNEBLDKA, GBJBLEDAMCM);
	}

	::UnityEngine::GameObject* LIKHLHHAFAD(::System::String* PNKJMMJMKHL)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_LIKHLHHAFAD_OFFSET))(this, PNKJMMJMKHL);
	}

	::System::Void LPGDJONOANP(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Collections::Generic::IList_1<::System::String*>* JIABBLMPECO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Collections::Generic::IList_1<::System::String*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_LPGDJONOANP_OFFSET))(this, GKLLGGAELNG, JIABBLMPECO);
	}

	::MoleMole::Battle::Entity* HLCMIOKLENJ_3(::System::String* AMJFKANPIHM, ::UnityEngine::Vector3 FHGJJNIOCHI, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 NHMAGAIEOOO, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::UnityEngine::Transform* KLEDADBDIHK, ::System::String* OOJGLDDIKAJ, ::UnityEngine::Vector3 KMGPCFKKPFI, ::UnityEngine::Vector3 KOJKBFHIHGM, ::System::Boolean DHJFOLNGJEO, ::System::Boolean LGGFHEDAKCL, ::UnityEngine::Vector3 GNBCJHFCJCB, ::NKLLFPIHPJH* DMDKCMCICNM, ::System::Boolean HGNAAICEDJD, ::System::Boolean DNGNIOHGPAL, ::System::String* GDNBCIDDGGF, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>* JILLFKIJNAM, ::System::Action_1<::MoleMole::Battle::Entity*>* GGAKIAKCNKC, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem* MJLOOILLCOG, ::System::Boolean DGHOIFLKANH, ::LKBFKIIKEOF* FJCDNEBLDKA, ::IMGHPLNKGKN* KENLPGCAIPB, ::CMPKCIDILPK GBJBLEDAMCM)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector3, ::NKLLFPIHPJH*, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>*, ::System::Action_1<::MoleMole::Battle::Entity*>*, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*, ::System::Boolean, ::LKBFKIIKEOF*, ::IMGHPLNKGKN*, ::CMPKCIDILPK))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HLCMIOKLENJ_3_OFFSET))(this, AMJFKANPIHM, FHGJJNIOCHI, KOJOGEIJCOL, NHMAGAIEOOO, FJMKJNLDGLJ, KLEDADBDIHK, OOJGLDDIKAJ, KMGPCFKKPFI, KOJKBFHIHGM, DHJFOLNGJEO, LGGFHEDAKCL, GNBCJHFCJCB, DMDKCMCICNM, HGNAAICEDJD, DNGNIOHGPAL, GDNBCIDDGGF, JILLFKIJNAM, GGAKIAKCNKC, MJLOOILLCOG, DGHOIFLKANH, FJCDNEBLDKA, KENLPGCAIPB, GBJBLEDAMCM);
	}

	::System::Void FJIDMDFPIBK(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*& HLOBECHFFMB, ::FGMEMAHOLPB* EGAHKMECKAC, ::ACIFGCACMNL* BPJJPGFLEBF, ::MoleMole::SkillCharacterScriptConfig* HBJOMBHDEDL, ::System::Int32 FLGOOMFBPMF, ::System::Int32 HMBLEABNELM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*&, ::FGMEMAHOLPB*, ::ACIFGCACMNL*, ::MoleMole::SkillCharacterScriptConfig*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FJIDMDFPIBK_OFFSET))(this, HLOBECHFFMB, EGAHKMECKAC, BPJJPGFLEBF, HBJOMBHDEDL, FLGOOMFBPMF, HMBLEABNELM);
	}

	::MoleMole::Battle::Entity* NADGBDGDJND(::GMEMCNADLHB* FCHGCOHPANN, ::System::Int32 GDGMCJCNEHG, ::System::UInt64 CJDHHKACOIJ, ::System::Int32 GDNBCIDDGGF, ::CKLGGLNMJLC* FAKOBNJCFFK, ::UnityEngine::Vector3 FJAMHPEBGCJ, ::UnityEngine::Quaternion ECIEINJNGGB, ::MoleMole::Config::EntityType GIFOCLMAOPI, ::System::String* FIPMGBOBPCO, ::ACHNDGNCMIG_KIIMMFOMCHK OFFHBEENCIG, ::System::Boolean BKGFJNFJMII, ::System::Boolean FDDFOADAOEA, ::System::Boolean GEOAFPPJKCI)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::GMEMCNADLHB*, ::System::Int32, ::System::UInt64, ::System::Int32, ::CKLGGLNMJLC*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::MoleMole::Config::EntityType, ::System::String*, ::ACHNDGNCMIG_KIIMMFOMCHK, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_NADGBDGDJND_OFFSET))(this, FCHGCOHPANN, GDGMCJCNEHG, CJDHHKACOIJ, GDNBCIDDGGF, FAKOBNJCFFK, FJAMHPEBGCJ, ECIEINJNGGB, GIFOCLMAOPI, FIPMGBOBPCO, OFFHBEENCIG, BKGFJNFJMII, FDDFOADAOEA, GEOAFPPJKCI);
	}

	::MoleMole::Battle::Entity* ECMGIGCOLPA(::System::String* PNMFOKAHPHG, ::UnityEngine::Vector3 FHGJJNIOCHI, ::System::Single NHMAGAIEOOO, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::UnityEngine::Transform* KLEDADBDIHK, ::System::String* OOJGLDDIKAJ, ::UnityEngine::Vector3 KMGPCFKKPFI, ::UnityEngine::Vector3 KOJKBFHIHGM)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::System::Single, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PAJONFIMCHG_ECMGIGCOLPA_OFFSET))(this, PNMFOKAHPHG, FHGJJNIOCHI, NHMAGAIEOOO, FJMKJNLDGLJ, KLEDADBDIHK, OOJGLDDIKAJ, KMGPCFKKPFI, KOJKBFHIHGM);
	}

	::System::Void KCODFIBHCOG_1(::MoleMole::Battle::Entity* GKLLGGAELNG, ::Nap::NapECS::ComponentMask& OFOEMDCPFKE, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* HLOBECHFFMB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::Nap::NapECS::ComponentMask&, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KCODFIBHCOG_1_OFFSET))(this, GKLLGGAELNG, OFOEMDCPFKE, HLOBECHFFMB);
	}

	::System::Boolean FADFOOHCKCJ(::System::UInt32 JDJHONKJOHM, ::System::Boolean JJNIFCOBFFI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FADFOOHCKCJ_OFFSET))(this, JDJHONKJOHM, JJNIFCOBFFI);
	}

	::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>* MBBJIPEMGIL()
	{
		return ((::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MBBJIPEMGIL_OFFSET))(this);
	}

	static ::System::Void OKKIIMDAIBH(::PAJONFIMCHG_HCEDMGPJAIE& param_0)
	{
		return ((::System::Void(*)(::PAJONFIMCHG_HCEDMGPJAIE&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_OKKIIMDAIBH_OFFSET))(param_0);
	}

	::MoleMole::Battle::Entity* NKMDIKABDKN(::MoleMole::Battle::Entity* IGGLFNJMIMD, ::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Config::ContinueAttackDetect* NALGJJBLAPE, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::UnityEngine::Vector3 FHGJJNIOCHI, ::UnityEngine::Quaternion PMAIPMBPCGI, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* MMLGNGFHFCP, ::System::UInt32 LCEPGOEFNCI, ::System::UInt32 FJNEDCNLLDG, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean FGDIOHAJIDL)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::FPFBCOMELAB*, ::MoleMole::Config::ContinueAttackDetect*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::System::UInt32, ::System::UInt32, ::NJBDEBPINDF, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_NKMDIKABDKN_OFFSET))(this, IGGLFNJMIMD, NLPFPBNMJCI, NALGJJBLAPE, BHCLJOJLOGO, DFIAOELMIHC, FHGJJNIOCHI, PMAIPMBPCGI, BCPNEKELHOF, MMLGNGFHFCP, LCEPGOEFNCI, FJNEDCNLLDG, BKMJCCMLIDF, FGDIOHAJIDL);
	}

	static ::System::Int64 HIDDCDLLLIO(::System::Collections::Generic::List_1<::MoleMole::Config::EntityType>* GFCIBGGPFMF)
	{
		return ((::System::Int64(*)(::System::Collections::Generic::List_1<::MoleMole::Config::EntityType>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HIDDCDLLLIO_OFFSET))(GFCIBGGPFMF);
	}

	::System::Void BBOEIDAFIJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_BBOEIDAFIJJ_OFFSET))(this);
	}

	::System::Void FKAFOLCHOML(::System::UInt32 HJCGMCBJIIM, ::System::Action_3<::MoleMole::EntityHandle, ::System::Object*, ::MoleMole::GameplayTag>* AJICOLNMHCO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_3<::MoleMole::EntityHandle, ::System::Object*, ::MoleMole::GameplayTag>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FKAFOLCHOML_OFFSET))(this, HJCGMCBJIIM, AJICOLNMHCO);
	}

	::MoleMole::Battle::Entity* FGJPMFCHACH(::System::String* EBAJLBPDEHO, ::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 KOJOGEIJCOL, ::System::Single GCLGPANBPLF, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Boolean INNADOICAMO, ::System::String* BHBFHILLCEA, ::MOMLBMIDILJ BIBOIFEAHJO)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::MOMLBMIDILJ))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FGJPMFCHACH_OFFSET))(this, EBAJLBPDEHO, LHCBBLIBCLL, KOJOGEIJCOL, GCLGPANBPLF, FJMKJNLDGLJ, INNADOICAMO, BHBFHILLCEA, BIBOIFEAHJO);
	}

	::MoleMole::Battle::Entity* HDLBANIGDAK(::MoleMole::Battle::Entity* DONCEGBBBNP, ::FGMEMAHOLPB* EGAHKMECKAC, ::PAJONFIMCHG_AOIEBFOAOML JGKFOMDNNJJ, ::System::Boolean HDNCBPJDPCJ, ::System::Boolean KFJOBMCFOKJ, ::System::Int32 PHNGAMOFKGK, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* JPMIOGIIDHJ, ::MoleMole::Battle::MonsterAlertInitParams ANNHIKOIOFO, ::System::Collections::Generic::List_1<::System::String*>* DLAIJBLNIIA, ::System::Collections::Generic::List_1<::System::String*>* NCAIPEIMPLO, ::System::Action_1<::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*>* MBOHMIJHLPO)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::FGMEMAHOLPB*, ::PAJONFIMCHG_AOIEBFOAOML, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*, ::MoleMole::Battle::MonsterAlertInitParams, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Action_1<::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HDLBANIGDAK_OFFSET))(this, DONCEGBBBNP, EGAHKMECKAC, JGKFOMDNNJJ, HDNCBPJDPCJ, KFJOBMCFOKJ, PHNGAMOFKGK, JPMIOGIIDHJ, ANNHIKOIOFO, DLAIJBLNIIA, NCAIPEIMPLO, MBOHMIJHLPO);
	}

	::MoleMole::Battle::Entity* JDAPJNNOHEK(::FGMEMAHOLPB* EGAHKMECKAC, ::System::Int32 BJGGJJHOBJB, ::System::Byte MCCCOFEIICO, ::PAJONFIMCHG_AOIEBFOAOML JGKFOMDNNJJ, ::System::Boolean KIHDLAKJJHB, ::System::Int32 PHNGAMOFKGK, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* JPMIOGIIDHJ)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::FGMEMAHOLPB*, ::System::Int32, ::System::Byte, ::PAJONFIMCHG_AOIEBFOAOML, ::System::Boolean, ::System::Int32, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_JDAPJNNOHEK_OFFSET))(this, EGAHKMECKAC, BJGGJJHOBJB, MCCCOFEIICO, JGKFOMDNNJJ, KIHDLAKJJHB, PHNGAMOFKGK, JPMIOGIIDHJ);
	}

	::System::Void ODAEEPNJPGE(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_ODAEEPNJPGE_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void PFLMFJBEICL(::System::Int32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAJONFIMCHG_PFLMFJBEICL_OFFSET))(this, JDJHONKJOHM);
	}

	::System::Void KIOPOMOMNJE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KIOPOMOMNJE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void APFJNOMPIND_1(::System::String* AMJFKANPIHM, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem* MJLOOILLCOG, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::UnityEngine::Transform* KLEDADBDIHK, ::System::String* OOJGLDDIKAJ, ::UnityEngine::Vector3 KMGPCFKKPFI, ::UnityEngine::Vector3 KOJKBFHIHGM, ::System::String* GDNBCIDDGGF, ::System::Boolean HGNAAICEDJD, ::UnityEngine::Vector3 FHGJJNIOCHI, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 GNBCJHFCJCB, ::UnityEngine::Vector3 NHMAGAIEOOO, ::NKLLFPIHPJH* DMDKCMCICNM, ::System::Boolean DGHOIFLKANH, ::BDAAJLIICMM*& OFBIHBJCLGD, ::EGPEAIGIHJJ*& KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::NKLLFPIHPJH*, ::System::Boolean, ::BDAAJLIICMM*&, ::EGPEAIGIHJJ*&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_APFJNOMPIND_1_OFFSET))(this, AMJFKANPIHM, MJLOOILLCOG, FJMKJNLDGLJ, KLEDADBDIHK, OOJGLDDIKAJ, KMGPCFKKPFI, KOJKBFHIHGM, GDNBCIDDGGF, HGNAAICEDJD, FHGJJNIOCHI, KOJOGEIJCOL, GNBCJHFCJCB, NHMAGAIEOOO, DMDKCMCICNM, DGHOIFLKANH, OFBIHBJCLGD, KFBPOGANABI);
	}

	static ::System::Boolean IJAIOGNIACA_1(::System::Int32 NHMHEDEOGLG)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + PAJONFIMCHG_IJAIOGNIACA_1_OFFSET))(NHMHEDEOGLG);
	}

	::MoleMole::Battle::Entity* OEOHJANOBLH(::FGMEMAHOLPB* EGAHKMECKAC, ::PAJONFIMCHG_AOIEBFOAOML JGKFOMDNNJJ, ::System::Boolean HDNCBPJDPCJ, ::System::Boolean KFJOBMCFOKJ, ::System::Int32 PHNGAMOFKGK, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* JPMIOGIIDHJ, ::MoleMole::Battle::MonsterAlertInitParams ANNHIKOIOFO, ::System::Collections::Generic::List_1<::System::String*>* DLAIJBLNIIA, ::System::Collections::Generic::List_1<::System::String*>* NCAIPEIMPLO, ::System::Action_1<::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*>* MBOHMIJHLPO)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::FGMEMAHOLPB*, ::PAJONFIMCHG_AOIEBFOAOML, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*, ::MoleMole::Battle::MonsterAlertInitParams, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Action_1<::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_OEOHJANOBLH_OFFSET))(this, EGAHKMECKAC, JGKFOMDNNJJ, HDNCBPJDPCJ, KFJOBMCFOKJ, PHNGAMOFKGK, JPMIOGIIDHJ, ANNHIKOIOFO, DLAIJBLNIIA, NCAIPEIMPLO, MBOHMIJHLPO);
	}

	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EntityType, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*>* ALCHOLOMDNC()
	{
		return ((::System::Collections::Generic::Dictionary_2<::MoleMole::Config::EntityType, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_ALCHOLOMDNC_OFFSET))(this);
	}

	::System::Void ANMKAIADNAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean KBCEGGCLPDG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_ANMKAIADNAE_OFFSET))(this, GKLLGGAELNG, KBCEGGCLPDG);
	}

	::MoleMole::Battle::Entity* MBKDPMJNDII(::JLIBOFFOHNO* EGAHKMECKAC, ::MoleMole::Config::CampType DIHHPMHIBFF, ::System::Boolean BKGFJNFJMII, ::System::Collections::Generic::List_1<::Foundation::AssetPath>* CHBKJFGHANK, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* JPMIOGIIDHJ, ::Foundation::AssetPath HCGGLBEJPBN, ::UnityEngine::GameObject* KFBKIGMGOAK, ::System::Boolean PADNKPEPBCB, ::System::Boolean MAGLPFODBMO)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::JLIBOFFOHNO*, ::MoleMole::Config::CampType, ::System::Boolean, ::System::Collections::Generic::List_1<::Foundation::AssetPath>*, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*, ::Foundation::AssetPath, ::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MBKDPMJNDII_OFFSET))(this, EGAHKMECKAC, DIHHPMHIBFF, BKGFJNFJMII, CHBKJFGHANK, JPMIOGIIDHJ, HCGGLBEJPBN, KFBKIGMGOAK, PADNKPEPBCB, MAGLPFODBMO);
	}

	::MoleMole::Battle::Entity* GHPJICCDMJL(::UnityEngine::GameObject* DKFBONNHPPO, ::MoleMole::Config::EntityType GIFOCLMAOPI, ::System::Int32 POEGBGEFHLK, ::System::Single NHMAGAIEOOO, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* DIOFAJKABKJ, ::System::Int32 DFMMOPKOMIH, ::System::Boolean DOEEPFDEPHL)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::UnityEngine::GameObject*, ::MoleMole::Config::EntityType, ::System::Int32, ::System::Single, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_GHPJICCDMJL_OFFSET))(this, DKFBONNHPPO, GIFOCLMAOPI, POEGBGEFHLK, NHMAGAIEOOO, DIOFAJKABKJ, DFMMOPKOMIH, DOEEPFDEPHL);
	}

	::System::Void EOKACNIFDAD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_EOKACNIFDAD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean HLMJHODBIBN(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::GameplayTag GDNBCIDDGGF, ::System::Boolean HJCFLBJGNCI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HLMJHODBIBN_OFFSET))(this, GKLLGGAELNG, GDNBCIDDGGF, HJCFLBJGNCI);
	}

	static ::System::Void LBAHNCCAJFP(::PAJONFIMCHG_HCEDMGPJAIE& param_0)
	{
		return ((::System::Void(*)(::PAJONFIMCHG_HCEDMGPJAIE&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_LBAHNCCAJFP_OFFSET))(param_0);
	}

	::System::Void JILHDPEFFIM(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* HLOBECHFFMB, ::PAJONFIMCHG_AOIEBFOAOML JGKFOMDNNJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*, ::PAJONFIMCHG_AOIEBFOAOML))((::PBYTE)hIl2Cpp + PAJONFIMCHG_JILHDPEFFIM_OFFSET))(this, HLOBECHFFMB, JGKFOMDNNJJ);
	}

	::System::Void MJCIPEEDALG(::System::Action_3<::MoleMole::EntityHandle, ::System::Object*, ::MoleMole::GameplayTag>* AJICOLNMHCO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_3<::MoleMole::EntityHandle, ::System::Object*, ::MoleMole::GameplayTag>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MJCIPEEDALG_OFFSET))(this, AJICOLNMHCO);
	}

	static ::System::Void CCOMOOIFPBA(::PAJONFIMCHG_HCEDMGPJAIE& param_0)
	{
		return ((::System::Void(*)(::PAJONFIMCHG_HCEDMGPJAIE&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CCOMOOIFPBA_OFFSET))(param_0);
	}

	::System::Void IKLNKDONELA(::System::UInt32 NNPNDLAFDMJ, ::System::String* GDNBCIDDGGF, ::System::Boolean HIEAGJFNCLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_IKLNKDONELA_OFFSET))(this, NNPNDLAFDMJ, GDNBCIDDGGF, HIEAGJFNCLG);
	}

	::System::Void ELCNHPOEKCL(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* HLOBECHFFMB, ::System::Int32 LJCCFAFKMGG, ::PAJONFIMCHG_AOIEBFOAOML JGKFOMDNNJJ, ::PAJONFIMCHG_GOAIFIIFKJP OLGKNBADJLO, ::UnityEngine::GameObject* OKIADPDGABC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*, ::System::Int32, ::PAJONFIMCHG_AOIEBFOAOML, ::PAJONFIMCHG_GOAIFIIFKJP, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_ELCNHPOEKCL_OFFSET))(this, HLOBECHFFMB, LJCCFAFKMGG, JGKFOMDNNJJ, OLGKNBADJLO, OKIADPDGABC);
	}

	::System::Boolean GKJODDFDIKI(::MoleMole::GameplayTag GDNBCIDDGGF, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*& NMGOCLGNPFL, ::System::Boolean HJCFLBJGNCI, ::System::Boolean JJJBMLDFEPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::GameplayTag, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_GKJODDFDIKI_OFFSET))(this, GDNBCIDDGGF, NMGOCLGNPFL, HJCFLBJGNCI, JJJBMLDFEPB);
	}

	::System::Void NMFGEMDKKFJ(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*& HLOBECHFFMB, ::FGMEMAHOLPB* EGAHKMECKAC, ::FLOCOGIGJNI* BPJJPGFLEBF, ::MoleMole::SkillCharacterScriptConfig* HBJOMBHDEDL, ::System::Int32 FLGOOMFBPMF, ::System::Int32 HMBLEABNELM, ::MoleMole::Battle::MonsterAlertInitParams ANNHIKOIOFO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*&, ::FGMEMAHOLPB*, ::FLOCOGIGJNI*, ::MoleMole::SkillCharacterScriptConfig*, ::System::Int32, ::System::Int32, ::MoleMole::Battle::MonsterAlertInitParams))((::PBYTE)hIl2Cpp + PAJONFIMCHG_NMFGEMDKKFJ_OFFSET))(this, HLOBECHFFMB, EGAHKMECKAC, BPJJPGFLEBF, HBJOMBHDEDL, FLGOOMFBPMF, HMBLEABNELM, ANNHIKOIOFO);
	}

	::MoleMole::Battle::Entity* AGOKCPDJEBF_1(::MoleMole::Config::EntityType EDLHIBBHHIK, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*& HLOBECHFFMB, ::System::Boolean LCCKFGPGHAA)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Config::EntityType, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_AGOKCPDJEBF_1_OFFSET))(this, EDLHIBBHHIK, HLOBECHFFMB, LCCKFGPGHAA);
	}

	::MoleMole::Battle::Entity* MEEDBPMILLO()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MEEDBPMILLO_OFFSET))(this);
	}

	static ::System::Boolean PGKCGNNALDN(::MoleMole::Config::SceneConfigRuntimeDataArea JIEEGMKEMAP, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::SceneConfigRuntimeDataArea, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_PGKCGNNALDN_OFFSET))(JIEEGMKEMAP, GKLLGGAELNG);
	}

	::System::Void GNBEIBICOBM(::MoleMole::Battle::Entity* NLGAOEKAKDI, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* JADACJHHPCJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_GNBEIBICOBM_OFFSET))(this, NLGAOEKAKDI, JADACJHHPCJ);
	}

	::System::Collections::IEnumerator* FGIHNDPJHOE(::System::Single NBEGCDAHBFN, ::System::Action* AJICOLNMHCO)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FGIHNDPJHOE_OFFSET))(this, NBEGCDAHBFN, AJICOLNMHCO);
	}

	::System::Void MJCIPEEDALG_1(::System::UInt32 HJCGMCBJIIM, ::System::Action_3<::MoleMole::EntityHandle, ::System::Object*, ::MoleMole::GameplayTag>* AJICOLNMHCO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_3<::MoleMole::EntityHandle, ::System::Object*, ::MoleMole::GameplayTag>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MJCIPEEDALG_1_OFFSET))(this, HJCGMCBJIIM, AJICOLNMHCO);
	}

	::MoleMole::Battle::Entity* JMJLCDMFDCB(::System::String* IKOHBKGDLLM, ::System::String* GDNBCIDDGGF, ::System::String* EOENMCFOEOH, ::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_JMJLCDMFDCB_OFFSET))(this, IKOHBKGDLLM, GDNBCIDDGGF, EOENMCFOEOH, IMHMMFEPGAI);
	}

	::System::Void MIEOGGOKJEL(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* HLOBECHFFMB, ::FGMEMAHOLPB* EGAHKMECKAC, ::FLOCOGIGJNI* BPJJPGFLEBF, ::MoleMole::SkillCharacterScriptConfig* HBJOMBHDEDL, ::PAJONFIMCHG_AOIEBFOAOML JGKFOMDNNJJ, ::System::Int32 HMBLEABNELM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*, ::FGMEMAHOLPB*, ::FLOCOGIGJNI*, ::MoleMole::SkillCharacterScriptConfig*, ::PAJONFIMCHG_AOIEBFOAOML, ::System::Int32))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MIEOGGOKJEL_OFFSET))(this, HLOBECHFFMB, EGAHKMECKAC, BPJJPGFLEBF, HBJOMBHDEDL, JGKFOMDNNJJ, HMBLEABNELM);
	}

	::MoleMole::Battle::Entity* HCKABIKFCEN(::System::Int32 CHDBKJOFNKC, ::System::String* DKCOJCFONCA, ::System::String* DHHGPBJELCA, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* BCLCLHBDDLG)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HCKABIKFCEN_OFFSET))(this, CHDBKJOFNKC, DKCOJCFONCA, DHHGPBJELCA, BCLCLHBDDLG);
	}

	::System::Void KFKLHPMHFGH(::System::UInt32 MCJPONIGCII, ::System::String* GDNBCIDDGGF, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* KIHDGBAMHDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KFKLHPMHFGH_OFFSET))(this, MCJPONIGCII, GDNBCIDDGGF, KIHDGBAMHDO);
	}

	::MoleMole::Battle::Entity* HLCMIOKLENJ_4(::System::String* LEGPANMBPFD, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 GPFCLIJHAMB, ::UnityEngine::Transform* IHLDAGIKMKN, ::System::Boolean DGHOIFLKANH)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HLCMIOKLENJ_4_OFFSET))(this, LEGPANMBPFD, FAMHCMKDHNF, GPFCLIJHAMB, IHLDAGIKMKN, DGHOIFLKANH);
	}

	::System::Void PBGPONHEKEJ_1(::System::Int64 MJKNOGCOAKG, ::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>* KMFKDLIHOPH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Collections::Generic::HashSet_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_PBGPONHEKEJ_1_OFFSET))(this, MJKNOGCOAKG, KMFKDLIHOPH);
	}

	::MoleMole::Battle::Entity* FGJPMFCHACH_1(::UnityEngine::GameObject* OKIADPDGABC, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Boolean INNADOICAMO)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::UnityEngine::GameObject*, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FGJPMFCHACH_1_OFFSET))(this, OKIADPDGABC, FJMKJNLDGLJ, INNADOICAMO);
	}

	::System::Boolean PLEJIBKMAHH(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_PLEJIBKMAHH_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void MFGNKBKLEIO(::MoleMole::Config::EntityType EDLHIBBHHIK, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EntityType, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MFGNKBKLEIO_OFFSET))(this, EDLHIBBHHIK, GKLLGGAELNG);
	}

	static ::System::Boolean DGHAIDDOILE(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_DGHAIDDOILE_OFFSET))(GKLLGGAELNG);
	}

	::System::Void FONPFBBFFNI(::MoleMole::Config::EntityType EDLHIBBHHIK, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EntityType, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FONPFBBFFNI_OFFSET))(this, EDLHIBBHHIK, GKLLGGAELNG);
	}

	::MoleMole::Battle::Entity* BNACAANNOEC(::GMEMCNADLHB* FCHGCOHPANN, ::System::Int32 NPEBDKCKMOI, ::System::UInt64 CJDHHKACOIJ, ::System::Int32 GDNBCIDDGGF, ::UnityEngine::Vector3 FJAMHPEBGCJ, ::UnityEngine::Quaternion ECIEINJNGGB, ::MoleMole::Config::EntityType GIFOCLMAOPI, ::System::Int32 HFOEMODAAHG, ::System::Int32 KMIOPJIDGLH, ::System::Int32 IPAAAJDJHKI, ::System::Boolean PPEIHKLLGAG, ::ACHNDGNCMIG_KIIMMFOMCHK OFFHBEENCIG)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::GMEMCNADLHB*, ::System::Int32, ::System::UInt64, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::MoleMole::Config::EntityType, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::ACHNDGNCMIG_KIIMMFOMCHK))((::PBYTE)hIl2Cpp + PAJONFIMCHG_BNACAANNOEC_OFFSET))(this, FCHGCOHPANN, NPEBDKCKMOI, CJDHHKACOIJ, GDNBCIDDGGF, FJAMHPEBGCJ, ECIEINJNGGB, GIFOCLMAOPI, HFOEMODAAHG, KMIOPJIDGLH, IPAAAJDJHKI, PPEIHKLLGAG, OFFHBEENCIG);
	}

	::System::Void NGPNLPMODAE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean IFNPNDOLEEG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_NGPNLPMODAE_OFFSET))(this, GKLLGGAELNG, IFNPNDOLEEG);
	}

	::System::Void APNOPDLLKKA(::System::Single CGMGIMOLNPJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PAJONFIMCHG_APNOPDLLKKA_OFFSET))(this, CGMGIMOLNPJ);
	}

	::System::Void MBFJPKOACJH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MBFJPKOACJH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KFCAPLPLCBO_1(::MoleMole::Battle::Entity* MONMJFNEBDF, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* HLOBECHFFMB, ::System::Int32 LJCCFAFKMGG, ::PAJONFIMCHG_AOIEBFOAOML JGKFOMDNNJJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*, ::System::Int32, ::PAJONFIMCHG_AOIEBFOAOML))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KFCAPLPLCBO_1_OFFSET))(this, MONMJFNEBDF, HLOBECHFFMB, LJCCFAFKMGG, JGKFOMDNNJJ);
	}

	::System::Void KOENLGICAEI_1(::MoleMole::Battle::Entity* GKLLGGAELNG, ::Nap::NapECS::ComponentMask& LIFDCOPHEFM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::Nap::NapECS::ComponentMask&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KOENLGICAEI_1_OFFSET))(this, GKLLGGAELNG, LIFDCOPHEFM);
	}

	::System::Void EPFIAINOCCC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_EPFIAINOCCC_OFFSET))(this, GKLLGGAELNG);
	}

	::MoleMole::Battle::Entity* PKJPFNLMJID(::MoleMole::Battle::Entity* AEIDPGMKBGN)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_PKJPFNLMJID_OFFSET))(this, AEIDPGMKBGN);
	}

	::MoleMole::Battle::Entity* AGOKCPDJEBF_2(::MoleMole::Config::EntityType EDLHIBBHHIK, ::Nap::NapECS::ComponentMask& JEGFCJLHPMH, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*& HLOBECHFFMB, ::System::Boolean LCCKFGPGHAA)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Config::EntityType, ::Nap::NapECS::ComponentMask&, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_AGOKCPDJEBF_2_OFFSET))(this, EDLHIBBHHIK, JEGFCJLHPMH, HLOBECHFFMB, LCCKFGPGHAA);
	}

	::System::Boolean JIAMABCOOIF(::System::String*& AMJFKANPIHM, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*& MJLOOILLCOG, ::System::Boolean HGNAAICEDJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*&, ::MoleMole::Battle::Entity*, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*&, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_JIAMABCOOIF_OFFSET))(this, AMJFKANPIHM, FJMKJNLDGLJ, MJLOOILLCOG, HGNAAICEDJD);
	}

	::System::Void GIBKGOMIBNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_GIBKGOMIBNH_OFFSET))(this);
	}

	::System::Boolean FHCMEIFFPMA(::MoleMole::Battle::Entity* GKLLGGAELNG, ::ABOAIIFNBEF* PHBIDAMEMFB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::ABOAIIFNBEF*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FHCMEIFFPMA_OFFSET))(this, GKLLGGAELNG, PHBIDAMEMFB);
	}

	::MoleMole::Battle::Entity* APIBLEBIKDG(::FGMEMAHOLPB* EGAHKMECKAC, ::PAJONFIMCHG_AOIEBFOAOML JGKFOMDNNJJ, ::System::Boolean KFJOBMCFOKJ, ::UnityEngine::GameObject* HFPALBLPPOO, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* JPMIOGIIDHJ)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::FGMEMAHOLPB*, ::PAJONFIMCHG_AOIEBFOAOML, ::System::Boolean, ::UnityEngine::GameObject*, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_APIBLEBIKDG_OFFSET))(this, EGAHKMECKAC, JGKFOMDNNJJ, KFJOBMCFOKJ, HFPALBLPPOO, JPMIOGIIDHJ);
	}

	::System::Boolean JOIEDALIJKK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_JOIEDALIJKK_OFFSET))(this);
	}

	::System::Void MKGGMFGIOHL(::MoleMole::CharacterScriptConfig* DDPHALOGPAG, ::System::Int32 PKLLJJCNPHE, ::System::Collections::Generic::List_1<::System::Int32>* IAKBLCJFIPL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CharacterScriptConfig*, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MKGGMFGIOHL_OFFSET))(this, DDPHALOGPAG, PKLLJJCNPHE, IAKBLCJFIPL);
	}

	::MoleMole::Battle::Entity* AGOKCPDJEBF_3(::MoleMole::Config::EntityType EDLHIBBHHIK)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + PAJONFIMCHG_AGOKCPDJEBF_3_OFFSET))(this, EDLHIBBHHIK);
	}

	::UnityEngine::GameObject* PKKDEOELAKE()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_PKKDEOELAKE_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* FFADAELHOOG(::System::UInt32 MCJPONIGCII)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FFADAELHOOG_OFFSET))(this, MCJPONIGCII);
	}

	::MoleMole::Battle::Entity* BKDNCGPHDCD(::MoleMole::Battle::Entity* NGBEACDIDBG)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_BKDNCGPHDCD_OFFSET))(this, NGBEACDIDBG);
	}

	static ::System::Single DFEIMJHMPDH()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + PAJONFIMCHG_DFEIMJHMPDH_OFFSET))();
	}

	::System::Void IPBGIKFLILF(::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Battle::Entity*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_IPBGIKFLILF_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Battle::Entity* DKCNMFNDCLK(::System::Int32 CHDBKJOFNKC, ::UnityEngine::Vector3 FJAMHPEBGCJ, ::UnityEngine::Vector3 OMPJHHKIFGC, ::System::String* DHHGPBJELCA, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* BCLCLHBDDLG)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_DKCNMFNDCLK_OFFSET))(this, CHDBKJOFNKC, FJAMHPEBGCJ, OMPJHHKIFGC, DHHGPBJELCA, BCLCLHBDDLG);
	}

	::System::Boolean MNNJBABOPGM(::MoleMole::EntityHandle GKLLGGAELNG, ::MoleMole::GameplayTag GDNBCIDDGGF, ::System::Boolean JHBCNIJKGMH)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MNNJBABOPGM_OFFSET))(this, GKLLGGAELNG, GDNBCIDDGGF, JHBCNIJKGMH);
	}

	::System::Boolean AEDDNPDLEAP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_AEDDNPDLEAP_OFFSET))(this);
	}

	::System::Void BAOCJKEEGGO(::System::String* AMJFKANPIHM, ::MoleMole::Config::ConfigPosRot* LPEFNCBDEPN, ::System::String* OJLHOOFGBAJ, ::UnityEngine::Vector3 NHMAGAIEOOO, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Boolean DHJFOLNGJEO, ::NKLLFPIHPJH* DMDKCMCICNM, ::EEDKBBELBEL* FEDKEGKPIPC, ::System::Boolean CGPLGGDOKPK, ::System::String* GDNBCIDDGGF, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem* MJLOOILLCOG, ::System::Boolean DGHOIFLKANH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::String*, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::System::Boolean, ::NKLLFPIHPJH*, ::EEDKBBELBEL*, ::System::Boolean, ::System::String*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_BAOCJKEEGGO_OFFSET))(this, AMJFKANPIHM, LPEFNCBDEPN, OJLHOOFGBAJ, NHMAGAIEOOO, FJMKJNLDGLJ, DHJFOLNGJEO, DMDKCMCICNM, FEDKEGKPIPC, CGPLGGDOKPK, GDNBCIDDGGF, AKKLNKEOECJ, MJLOOILLCOG, DGHOIFLKANH);
	}

	::System::Void FHKFFLGCLCL(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FHKFFLGCLCL_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void KHGPHOHHMMP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KHGPHOHHMMP_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void CEKLFKAJFGG(::PAJONFIMCHG_HCEDMGPJAIE& param_0)
	{
		return ((::System::Void(*)(::PAJONFIMCHG_HCEDMGPJAIE&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CEKLFKAJFGG_OFFSET))(param_0);
	}

	::System::Void KOENLGICAEI_2(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*& HLOBECHFFMB, ::System::Boolean LCCKFGPGHAA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KOENLGICAEI_2_OFFSET))(this, GKLLGGAELNG, HLOBECHFFMB, LCCKFGPGHAA);
	}

	::System::Boolean NGMDMHNFNJP(::MoleMole::EntityHandle GKLLGGAELNG, ::MoleMole::GameplayTag GDNBCIDDGGF, ::System::Boolean DKBNPHNJECF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_NGMDMHNFNJP_OFFSET))(this, GKLLGGAELNG, GDNBCIDDGGF, DKBNPHNJECF);
	}

	::System::Boolean IFMPLEJCKCM_1(::System::UInt32 JDJHONKJOHM, ::System::Boolean JJNIFCOBFFI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_IFMPLEJCKCM_1_OFFSET))(this, JDJHONKJOHM, JJNIFCOBFFI);
	}

	static ::System::Void CONALJJMHGC(::PAJONFIMCHG_HCEDMGPJAIE& param_0)
	{
		return ((::System::Void(*)(::PAJONFIMCHG_HCEDMGPJAIE&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CONALJJMHGC_OFFSET))(param_0);
	}

	::System::Void BAOCJKEEGGO_1(::System::String* LEGPANMBPFD, ::UnityEngine::Vector3 NHMAGAIEOOO, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::String* OOJGLDDIKAJ, ::UnityEngine::Vector3 KBGIEFFDIMJ, ::UnityEngine::Vector3 KACIHDKGGDF, ::POMJONGOIDF OBGGBNMLABC, ::POMJONGOIDF JEDNKIIAMCG, ::System::Boolean DHJFOLNGJEO, ::System::Boolean LGGFHEDAKCL, ::System::Action_1<::MoleMole::Battle::Entity*>* JILONMOBBEF, ::System::Boolean CGPLGGDOKPK, ::NKLLFPIHPJH* DMDKCMCICNM, ::System::Boolean DGHOIFLKANH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::POMJONGOIDF, ::POMJONGOIDF, ::System::Boolean, ::System::Boolean, ::System::Action_1<::MoleMole::Battle::Entity*>*, ::System::Boolean, ::NKLLFPIHPJH*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_BAOCJKEEGGO_1_OFFSET))(this, LEGPANMBPFD, NHMAGAIEOOO, FJMKJNLDGLJ, OOJGLDDIKAJ, KBGIEFFDIMJ, KACIHDKGGDF, OBGGBNMLABC, JEDNKIIAMCG, DHJFOLNGJEO, LGGFHEDAKCL, JILONMOBBEF, CGPLGGDOKPK, DMDKCMCICNM, DGHOIFLKANH);
	}

	static ::System::Void PGEGNBAEJLN(::PAJONFIMCHG_HCEDMGPJAIE& param_0)
	{
		return ((::System::Void(*)(::PAJONFIMCHG_HCEDMGPJAIE&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_PGEGNBAEJLN_OFFSET))(param_0);
	}

	::System::Boolean GJGJALHHPBF(::MoleMole::Battle::Entity* LDCCKBNJNJI, ::MoleMole::Battle::Entity* DPHEBLBMOGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_GJGJALHHPBF_OFFSET))(this, LDCCKBNJNJI, DPHEBLBMOGO);
	}

	::System::Void KOENLGICAEI_3(::MoleMole::Battle::Entity* GKLLGGAELNG, ::Nap::NapECS::EcsComponent* FGHOOPBHPCC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::Nap::NapECS::EcsComponent*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KOENLGICAEI_3_OFFSET))(this, GKLLGGAELNG, FGHOOPBHPCC);
	}

	::System::Boolean FJIEGHHNIHA(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Collections::Generic::List_1<::MoleMole::GameplayTag>*& JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Collections::Generic::List_1<::MoleMole::GameplayTag>*&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FJIEGHHNIHA_OFFSET))(this, GKLLGGAELNG, JIABBLMPECO);
	}

	::Nap::NapECS::EcsEntity* FDFDFKMEAKD()
	{
		return ((::Nap::NapECS::EcsEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FDFDFKMEAKD_OFFSET))(this);
	}

	::System::Void MLPCLEBDNBI(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3 JCENFCMOACH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MLPCLEBDNBI_OFFSET))(this, GKLLGGAELNG, JCENFCMOACH);
	}

	::MoleMole::Battle::Entity* ELNNNMBIGEC(::MoleMole::CGRuntimeUnit* CDFJLHIODNJ, ::System::Single NHMAGAIEOOO, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>* DIOFAJKABKJ, ::System::Collections::Generic::List_1<::System::Int32>* NKKIBLCGHAM, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* MOCKNDJCNKK)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::CGRuntimeUnit*, ::System::Single, ::System::Collections::Generic::List_1<::ABOAIIFNBEF*>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_ELNNNMBIGEC_OFFSET))(this, CDFJLHIODNJ, NHMAGAIEOOO, DIOFAJKABKJ, NKKIBLCGHAM, MOCKNDJCNKK);
	}

	::System::Void CDHDNIJKAOL(::NPMDJLIFFLE* OFBIHBJCLGD, ::UnityEngine::Transform* CGCEAIAHMAB, ::POMJONGOIDF OBGGBNMLABC, ::POMJONGOIDF JEDNKIIAMCG, ::UnityEngine::Vector3 KBGIEFFDIMJ, ::UnityEngine::Vector3 KACIHDKGGDF, ::UnityEngine::Vector3& FHGJJNIOCHI, ::UnityEngine::Quaternion& LODMFGKOLBP)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::UnityEngine::Transform*, ::POMJONGOIDF, ::POMJONGOIDF, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CDHDNIJKAOL_OFFSET))(this, OFBIHBJCLGD, CGCEAIAHMAB, OBGGBNMLABC, JEDNKIIAMCG, KBGIEFFDIMJ, KACIHDKGGDF, FHGJJNIOCHI, LODMFGKOLBP);
	}

	::System::Void KOENLGICAEI_4(::MoleMole::Battle::Entity* GKLLGGAELNG, ::Nap::NapECS::ComponentMask& LIFDCOPHEFM, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*& HLOBECHFFMB, ::System::Boolean LCCKFGPGHAA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::Nap::NapECS::ComponentMask&, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KOENLGICAEI_4_OFFSET))(this, GKLLGGAELNG, LIFDCOPHEFM, HLOBECHFFMB, LCCKFGPGHAA);
	}

	::MoleMole::Battle::Entity* LPKLCFCNFGK(::GMEMCNADLHB* FCHGCOHPANN, ::System::Int32 NPEBDKCKMOI, ::System::UInt64 CJDHHKACOIJ, ::System::Int32 GDNBCIDDGGF, ::ACHNDGNCMIG_KIIMMFOMCHK OFFHBEENCIG, ::System::Boolean FDDFOADAOEA, ::UnityEngine::Vector3 PJBHHFFBIBH, ::System::Single NPAPJPJDPEI)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::GMEMCNADLHB*, ::System::Int32, ::System::UInt64, ::System::Int32, ::ACHNDGNCMIG_KIIMMFOMCHK, ::System::Boolean, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + PAJONFIMCHG_LPKLCFCNFGK_OFFSET))(this, FCHGCOHPANN, NPEBDKCKMOI, CJDHHKACOIJ, GDNBCIDDGGF, OFFHBEENCIG, FDDFOADAOEA, PJBHHFFBIBH, NPAPJPJDPEI);
	}

	::MoleMole::Battle::Entity* CKGILBMMMHC(::BDAAJLIICMM* OFBIHBJCLGD, ::EGPEAIGIHJJ* KFBPOGANABI, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Boolean LGGFHEDAKCL, ::System::Boolean DHJFOLNGJEO, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>* JILLFKIJNAM, ::System::Boolean DFGEOOEBDII, ::System::Action_1<::MoleMole::Battle::Entity*>* GGAKIAKCNKC, ::System::Boolean DGHOIFLKANH, ::IMGHPLNKGKN* KENLPGCAIPB, ::CMPKCIDILPK GBJBLEDAMCM)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>*, ::System::Boolean, ::System::Action_1<::MoleMole::Battle::Entity*>*, ::System::Boolean, ::IMGHPLNKGKN*, ::CMPKCIDILPK))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CKGILBMMMHC_OFFSET))(this, OFBIHBJCLGD, KFBPOGANABI, FJMKJNLDGLJ, LGGFHEDAKCL, DHJFOLNGJEO, JILLFKIJNAM, DFGEOOEBDII, GGAKIAKCNKC, DGHOIFLKANH, KENLPGCAIPB, GBJBLEDAMCM);
	}

	::System::Void HBBLFJKEDDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HBBLFJKEDDH_OFFSET))(this);
	}

	::System::Void MPJDFPONBEJ(::System::UInt32 NNPNDLAFDMJ, ::MoleMole::Battle::Entity* JOJIOIDFJPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MPJDFPONBEJ_OFFSET))(this, NNPNDLAFDMJ, JOJIOIDFJPF);
	}

	::System::Void KBGIEEIEGHH(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*& HLOBECHFFMB, ::FLOCOGIGJNI* BPJJPGFLEBF, ::MoleMole::SkillCharacterScriptConfig* HBJOMBHDEDL, ::FGMEMAHOLPB* EGAHKMECKAC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*&, ::FLOCOGIGJNI*, ::MoleMole::SkillCharacterScriptConfig*, ::FGMEMAHOLPB*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_KBGIEEIEGHH_OFFSET))(this, HLOBECHFFMB, BPJJPGFLEBF, HBJOMBHDEDL, EGAHKMECKAC);
	}

	::System::Void FGPEBCGFKMK(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* HLOBECHFFMB, ::FGMEMAHOLPB* EGAHKMECKAC, ::FLOCOGIGJNI* BPJJPGFLEBF, ::MoleMole::SkillCharacterScriptConfig* HBJOMBHDEDL, ::System::Boolean KFJOBMCFOKJ, ::PAJONFIMCHG_AOIEBFOAOML JGKFOMDNNJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*, ::FGMEMAHOLPB*, ::FLOCOGIGJNI*, ::MoleMole::SkillCharacterScriptConfig*, ::System::Boolean, ::PAJONFIMCHG_AOIEBFOAOML))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FGPEBCGFKMK_OFFSET))(this, HLOBECHFFMB, EGAHKMECKAC, BPJJPGFLEBF, HBJOMBHDEDL, KFJOBMCFOKJ, JGKFOMDNNJJ);
	}

	::System::Void FJPBEKFLCIL(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Collections::Generic::IList_1<::System::String*>* JIABBLMPECO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Collections::Generic::IList_1<::System::String*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FJPBEKFLCIL_OFFSET))(this, GKLLGGAELNG, JIABBLMPECO);
	}

	::System::Void FKAFOLCHOML_1(::System::Action_3<::MoleMole::EntityHandle, ::System::Object*, ::MoleMole::GameplayTag>* AJICOLNMHCO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_3<::MoleMole::EntityHandle, ::System::Object*, ::MoleMole::GameplayTag>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FKAFOLCHOML_1_OFFSET))(this, AJICOLNMHCO);
	}

	::System::Void EKBFCFIBJJK(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* HLOBECHFFMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_EKBFCFIBJJK_OFFSET))(this, HLOBECHFFMB);
	}

	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* HJNALINAHIG_1(::MoleMole::Battle::Entity* NLGAOEKAKDI)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HJNALINAHIG_1_OFFSET))(this, NLGAOEKAKDI);
	}

	::System::Void MKGGMFGIOHL_1(::MoleMole::CharacterScriptConfig* DDPHALOGPAG, ::FGMEMAHOLPB* EGAHKMECKAC, ::System::Collections::Generic::List_1<::System::Int32>* IAKBLCJFIPL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CharacterScriptConfig*, ::FGMEMAHOLPB*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MKGGMFGIOHL_1_OFFSET))(this, DDPHALOGPAG, EGAHKMECKAC, IAKBLCJFIPL);
	}

	::MoleMole::Battle::Entity* ECMGIGCOLPA_1(::Foundation::AssetPath PNMFOKAHPHG, ::UnityEngine::Vector3 FHGJJNIOCHI, ::System::Single NHMAGAIEOOO, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::UnityEngine::Transform* KLEDADBDIHK, ::System::String* OOJGLDDIKAJ, ::UnityEngine::Vector3 KMGPCFKKPFI, ::UnityEngine::Vector3 KOJKBFHIHGM)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::Vector3, ::System::Single, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + PAJONFIMCHG_ECMGIGCOLPA_1_OFFSET))(this, PNMFOKAHPHG, FHGJJNIOCHI, NHMAGAIEOOO, FJMKJNLDGLJ, KLEDADBDIHK, OOJGLDDIKAJ, KMGPCFKKPFI, KOJKBFHIHGM);
	}

	::MoleMole::Battle::Entity* JNMCNLKLAJM()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_JNMCNLKLAJM_OFFSET))(this);
	}

	::System::Boolean CGNBMFINAKP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CGNBMFINAKP_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* HBGDNDGBHDC(::System::Int32 NPEBDKCKMOI, ::UnityEngine::Vector3 FJAMHPEBGCJ, ::UnityEngine::Quaternion ECIEINJNGGB, ::System::Boolean BKGFJNFJMII)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HBGDNDGBHDC_OFFSET))(this, NPEBDKCKMOI, FJAMHPEBGCJ, ECIEINJNGGB, BKGFJNFJMII);
	}

	static ::System::Int32 MIMOJAJMLCN()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + PAJONFIMCHG_MIMOJAJMLCN_OFFSET))();
	}

	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* BDHPACLODPH()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_BDHPACLODPH_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* IPOIBGGKCLN(::JLIBOFFOHNO* EGAHKMECKAC)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::JLIBOFFOHNO*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_IPOIBGGKCLN_OFFSET))(this, EGAHKMECKAC);
	}

	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* CNGACBLMHLF()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_CNGACBLMHLF_OFFSET))(this);
	}

	::System::Void BAOCJKEEGGO_2(::System::String* AMJFKANPIHM, ::UnityEngine::Vector3 FHGJJNIOCHI, ::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 AEGJACPEOBI, ::UnityEngine::Vector3 NHMAGAIEOOO, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::UnityEngine::Transform* KLEDADBDIHK, ::System::String* OOJGLDDIKAJ, ::UnityEngine::Vector3 KMGPCFKKPFI, ::UnityEngine::Vector3 KOJKBFHIHGM, ::System::Boolean DHJFOLNGJEO, ::System::Boolean LGGFHEDAKCL, ::System::Action_1<::MoleMole::Battle::Entity*>* JILONMOBBEF, ::System::Boolean HGNAAICEDJD, ::System::Boolean CGPLGGDOKPK, ::NKLLFPIHPJH* DMDKCMCICNM, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem* MJLOOILLCOG, ::System::Boolean DGHOIFLKANH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*, ::UnityEngine::Transform*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, ::System::Action_1<::MoleMole::Battle::Entity*>*, ::System::Boolean, ::System::Boolean, ::NKLLFPIHPJH*, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_BAOCJKEEGGO_2_OFFSET))(this, AMJFKANPIHM, FHGJJNIOCHI, KOJOGEIJCOL, AEGJACPEOBI, NHMAGAIEOOO, FJMKJNLDGLJ, KLEDADBDIHK, OOJGLDDIKAJ, KMGPCFKKPFI, KOJKBFHIHGM, DHJFOLNGJEO, LGGFHEDAKCL, JILONMOBBEF, HGNAAICEDJD, CGPLGGDOKPK, DMDKCMCICNM, MJLOOILLCOG, DGHOIFLKANH);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::Battle::Entity*>* OOGCIBAOIAA()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_OOGCIBAOIAA_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* NGOCHFHBBOD(::MoleMole::Config::StageEntry* LDEADONJCPC, ::System::Boolean KCODLBKEEBG)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Config::StageEntry*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_NGOCHFHBBOD_OFFSET))(this, LDEADONJCPC, KCODLBKEEBG);
	}

	::MoleMole::Battle::Entity* EKDOGJMCCLD(::System::UInt32 MCJPONIGCII, ::System::Single GCLGPANBPLF, ::System::Single HNADDAHLIFJ, ::System::Single JMOGHKHDPCP, ::UnityEngine::Vector3 MDEELGIGPHP, ::System::Boolean LCOKCOPDFMG, ::System::String* GDNBCIDDGGF)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_EKDOGJMCCLD_OFFSET))(this, MCJPONIGCII, GCLGPANBPLF, HNADDAHLIFJ, JMOGHKHDPCP, MDEELGIGPHP, LCOKCOPDFMG, GDNBCIDDGGF);
	}

	::MoleMole::Battle::Entity* GOLHPLCDLAG(::BDAAJLIICMM* OFBIHBJCLGD, ::EGPEAIGIHJJ* KFBPOGANABI, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Boolean LGGFHEDAKCL, ::System::String* GDNBCIDDGGF, ::System::Boolean DHJFOLNGJEO, ::System::Int32 JNEEDNNAOCG, ::System::Boolean DFGEOOEBDII, ::System::Boolean DGHOIFLKANH, ::IMGHPLNKGKN* KENLPGCAIPB, ::CMPKCIDILPK GBJBLEDAMCM)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, ::IMGHPLNKGKN*, ::CMPKCIDILPK))((::PBYTE)hIl2Cpp + PAJONFIMCHG_GOLHPLCDLAG_OFFSET))(this, OFBIHBJCLGD, KFBPOGANABI, FJMKJNLDGLJ, LGGFHEDAKCL, GDNBCIDDGGF, DHJFOLNGJEO, JNEEDNNAOCG, DFGEOOEBDII, DGHOIFLKANH, KENLPGCAIPB, GBJBLEDAMCM);
	}

	::System::Void FEGLLKHOJGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FEGLLKHOJGL_OFFSET))(this);
	}

	static ::System::Void MLPDGCIGKIC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAJONFIMCHG_MLPDGCIGKIC_OFFSET))();
	}

	static ::System::Void HAAEFBDKEGK(::PAJONFIMCHG_HCEDMGPJAIE& param_0)
	{
		return ((::System::Void(*)(::PAJONFIMCHG_HCEDMGPJAIE&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_HAAEFBDKEGK_OFFSET))(param_0);
	}

	::MoleMole::Battle::Entity* DLGOKOMPEAO(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PAJONFIMCHG_DLGOKOMPEAO_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void DCKDELFKLCL(::PAJONFIMCHG_HCEDMGPJAIE& param_0)
	{
		return ((::System::Void(*)(::PAJONFIMCHG_HCEDMGPJAIE&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_DCKDELFKLCL_OFFSET))(param_0);
	}

	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* BEKNAFJOOGB(::MoleMole::Config::EntityType GIFOCLMAOPI)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + PAJONFIMCHG_BEKNAFJOOGB_OFFSET))(this, GIFOCLMAOPI);
	}

	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* MNKHJIOLKNP(::MoleMole::Config::EntityType EDLHIBBHHIK)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MNKHJIOLKNP_OFFSET))(this, EDLHIBBHHIK);
	}

	static ::System::Boolean BIFIGOILCGJ(::CKLGGLNMJLC* FAKOBNJCFFK)
	{
		return ((::System::Boolean(*)(::CKLGGLNMJLC*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_BIFIGOILCGJ_OFFSET))(FAKOBNJCFFK);
	}

	::System::Boolean NLLLEBNFDMB(::MoleMole::EntityHandle GKLLGGAELNG, ::MoleMole::GameplayTag GDNBCIDDGGF, ::System::Boolean DKBNPHNJECF, ::System::Boolean JHBCNIJKGMH)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle, ::MoleMole::GameplayTag, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_NLLLEBNFDMB_OFFSET))(this, GKLLGGAELNG, GDNBCIDDGGF, DKBNPHNJECF, JHBCNIJKGMH);
	}

	::System::Boolean NFHEODKADHI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_NFHEODKADHI_OFFSET))(this);
	}

	::System::Void OIOOLDMHNGA(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_OIOOLDMHNGA_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean PJKDMPMOCDJ_1(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>* JIABBLMPECO, ::System::Boolean HJCFLBJGNCI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_PJKDMPMOCDJ_1_OFFSET))(this, GKLLGGAELNG, JIABBLMPECO, HJCFLBJGNCI);
	}

	::System::Boolean FADFOOHCKCJ_1(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean JJNIFCOBFFI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FADFOOHCKCJ_1_OFFSET))(this, GKLLGGAELNG, JJNIFCOBFFI);
	}

	::System::Void MKGKMCIBNBH(::MoleMole::EntityHandle GKLLGGAELNG, ::PAJONFIMCHG_DDKKEKAKDKM AANIOFNBFFD, ::MoleMole::GameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::PAJONFIMCHG_DDKKEKAKDKM, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + PAJONFIMCHG_MKGKMCIBNBH_OFFSET))(this, GKLLGGAELNG, AANIOFNBFFD, GDNBCIDDGGF);
	}

	::MoleMole::Battle::Entity* AGBFDLGMKNG(::System::String* EBAJLBPDEHO, ::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Vector3 KOJOGEIJCOL, ::CMLJDJICAFO* KFAJKFENENF, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Boolean INNADOICAMO, ::HBDGCMNHBPJ_BJDLGJNMFAM EDLHIBBHHIK, ::System::String* BHBFHILLCEA, ::MOMLBMIDILJ BIBOIFEAHJO)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::CMLJDJICAFO*, ::MoleMole::Battle::Entity*, ::System::Boolean, ::HBDGCMNHBPJ_BJDLGJNMFAM, ::System::String*, ::MOMLBMIDILJ))((::PBYTE)hIl2Cpp + PAJONFIMCHG_AGBFDLGMKNG_OFFSET))(this, EBAJLBPDEHO, LHCBBLIBCLL, KOJOGEIJCOL, KFAJKFENENF, FJMKJNLDGLJ, INNADOICAMO, EDLHIBBHHIK, BHBFHILLCEA, BIBOIFEAHJO);
	}

	::MoleMole::Battle::Entity* GMILNMCFKJE(::GMEMCNADLHB* FCHGCOHPANN)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::GMEMCNADLHB*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_GMILNMCFKJE_OFFSET))(this, FCHGCOHPANN);
	}

	::MoleMole::Battle::Entity* IEBCKPDLKDJ(::System::String* AJFPCJNLPGN, ::MOMLBMIDILJ OGKMIOAGLIE, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 NJHPGNNLKFK, ::UnityEngine::Vector3 FPKAHLPGPBG, ::System::Boolean FEECPFHNCFA, ::System::Boolean FLKAFHNNNPK)
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::String*, ::MOMLBMIDILJ, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PAJONFIMCHG_IEBCKPDLKDJ_OFFSET))(this, AJFPCJNLPGN, OGKMIOAGLIE, FAMHCMKDHNF, NJHPGNNLKFK, FPKAHLPGPBG, FEECPFHNCFA, FLKAFHNNNPK);
	}

	::System::Void AMONEOHBIDD(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*& HLOBECHFFMB, ::FGMEMAHOLPB* EGAHKMECKAC, ::PAJONFIMCHG_AOIEBFOAOML JGKFOMDNNJJ, ::ACIFGCACMNL* BPJJPGFLEBF, ::System::Boolean KFJOBMCFOKJ, ::UnityEngine::GameObject* HFPALBLPPOO, ::MoleMole::CharacterScriptConfig* IAOBFCLFCKB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*&, ::FGMEMAHOLPB*, ::PAJONFIMCHG_AOIEBFOAOML, ::ACIFGCACMNL*, ::System::Boolean, ::UnityEngine::GameObject*, ::MoleMole::CharacterScriptConfig*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_AMONEOHBIDD_OFFSET))(this, HLOBECHFFMB, EGAHKMECKAC, JGKFOMDNNJJ, BPJJPGFLEBF, KFJOBMCFOKJ, HFPALBLPPOO, IAOBFCLFCKB);
	}

	::System::Void FJPBEKFLCIL_1(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Collections::Generic::IList_1<::MoleMole::GameplayTag>* JIABBLMPECO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Collections::Generic::IList_1<::MoleMole::GameplayTag>*))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FJPBEKFLCIL_1_OFFSET))(this, GKLLGGAELNG, JIABBLMPECO);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Battle::Entity*>* FNDDOFAHJLA()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Battle::Entity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAJONFIMCHG_FNDDOFAHJLA_OFFSET))(this);
	}

	static ::System::Void GHNFPEKMIEG(::PAJONFIMCHG_HCEDMGPJAIE& param_0)
	{
		return ((::System::Void(*)(::PAJONFIMCHG_HCEDMGPJAIE&))((::PBYTE)hIl2Cpp + PAJONFIMCHG_GHNFPEKMIEG_OFFSET))(param_0);
	}
};
