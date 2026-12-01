#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEEKOIAABKM_BCNPGMNGLJE.h"
#include "unitysdk/BEEKOIAABKM_BKBNPDDIFNM.h"
#include "unitysdk/BEEKOIAABKM_FHKBNFFNAPM.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MHMOHBECDMG_CIDFIPAOGEC.h"
#include "unitysdk/MHMOHBECDMG_GHKAAEDAACB.h"
#include "unitysdk/MHMOHBECDMG_NDJIEPCFCIO.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/PFGAMMFBDPA.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class AFMDIDNNNFJ;
class AKAIBJAKBOJ;
class BBECNJBAMHN;
class BMEINFMOFIL;
class CNHFCDBGCON;
class EMKOOGNPMFI;
class FishingRodController;
class HJMKEJBPNFN;
class OKDJIJNGELB;
class PMEIEPMDLMP;
class POPAJFOJAPO;
namespace MoleMole { class FishMove3DCurve; }
namespace MoleMole { class FishMoveParam; }
namespace MoleMole { class FishPosConfig; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigHollowCameraShake; }
namespace RootMotion::FinalIK { class LookController; }
namespace System { class Action; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define BEEKOIAABKM_AGBNNBNMGEL_OFFSET UNITYSDK_OFFSET(0x14C7BC70)
#define BEEKOIAABKM_AIBOLKFLOLH_OFFSET UNITYSDK_OFFSET(0x14C71A60)
#define BEEKOIAABKM_AJNNAGKAGJP_OFFSET UNITYSDK_OFFSET(0x14C6E4C0)
#define BEEKOIAABKM_AJPAMFGNBDH_OFFSET UNITYSDK_OFFSET(0x14C703D0)
#define BEEKOIAABKM_ALELGFMEMHA_OFFSET UNITYSDK_OFFSET(0x14C75E10)
#define BEEKOIAABKM_ALKBJELCMKD_OFFSET UNITYSDK_OFFSET(0x14C74F00)
#define BEEKOIAABKM_APNMGAMHLNK_OFFSET UNITYSDK_OFFSET(0x14C73560)
#define BEEKOIAABKM_BCDLFIBCBIJ_OFFSET UNITYSDK_OFFSET(0x14C788D0)
#define BEEKOIAABKM_BEPPAJFDJNF_OFFSET UNITYSDK_OFFSET(0x14C70850)
#define BEEKOIAABKM_BGCACHAHMKJ_OFFSET UNITYSDK_OFFSET(0x14C73520)
#define BEEKOIAABKM_BGNGDBMEPMO_OFFSET UNITYSDK_OFFSET(0x14C73410)
#define BEEKOIAABKM_CADOOBLCHCE_OFFSET UNITYSDK_OFFSET(0x14C6E200)
#define BEEKOIAABKM_CAGBLJFHKCP_OFFSET UNITYSDK_OFFSET(0x14C6D920)
#define BEEKOIAABKM_CBMFEDOJIKD_OFFSET UNITYSDK_OFFSET(0x14C72670)
#define BEEKOIAABKM_CCADNEDJCOB_OFFSET UNITYSDK_OFFSET(0x14C6DBB0)
#define BEEKOIAABKM_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x14C6F390)
#define BEEKOIAABKM_CEHMLMCHJKM_OFFSET UNITYSDK_OFFSET(0x14C6F420)
#define BEEKOIAABKM_CFCJBHALKPF_OFFSET UNITYSDK_OFFSET(0x14C741E0)
#define BEEKOIAABKM_CHHLMGEEMFN_OFFSET UNITYSDK_OFFSET(0x14C6D5F0)
#define BEEKOIAABKM_CJLOOHKKGFD_OFFSET UNITYSDK_OFFSET(0x14C7B330)
#define BEEKOIAABKM_DDCOBBPILCL_OFFSET UNITYSDK_OFFSET(0x14C6EDC0)
#define BEEKOIAABKM_DFALLEMJALB_OFFSET UNITYSDK_OFFSET(0x14C77E00)
#define BEEKOIAABKM_DHLCPIJJBNP_OFFSET UNITYSDK_OFFSET(0x14C71330)
#define BEEKOIAABKM_DJHADPGOKMD_OFFSET UNITYSDK_OFFSET(0x14C74E10)
#define BEEKOIAABKM_DKHPMHOFNGD_OFFSET UNITYSDK_OFFSET(0x14C761A0)
#define BEEKOIAABKM_DLECDMFFHEM_OFFSET UNITYSDK_OFFSET(0x14C7AC30)
#define BEEKOIAABKM_DLOGDICJHNN_OFFSET UNITYSDK_OFFSET(0x14C703C0)
#define BEEKOIAABKM_DOJCIKKHGCA_OFFSET UNITYSDK_OFFSET(0x14C77C70)
#define BEEKOIAABKM_EECEGJMIKFC_OFFSET UNITYSDK_OFFSET(0x14C6F740)
#define BEEKOIAABKM_EGBJCLLHCKD_OFFSET UNITYSDK_OFFSET(0x14C72660)
#define BEEKOIAABKM_EKOMPCOBHLG_OFFSET UNITYSDK_OFFSET(0x14C753B0)
#define BEEKOIAABKM_EMJFCELNBCP_OFFSET UNITYSDK_OFFSET(0x14C72C90)
#define BEEKOIAABKM_ENHCLDGKPKN_OFFSET UNITYSDK_OFFSET(0x14C74E30)
#define BEEKOIAABKM_ENKCLLEDBJE_OFFSET UNITYSDK_OFFSET(0x14C6EDD0)
#define BEEKOIAABKM_EOGCHKCMKKF_OFFSET UNITYSDK_OFFSET(0x14C769C0)
#define BEEKOIAABKM_FDNOHHFGMPH_OFFSET UNITYSDK_OFFSET(0x14C6E7F0)
#define BEEKOIAABKM_FEKAFJGONDE_OFFSET UNITYSDK_OFFSET(0x14C76A10)
#define BEEKOIAABKM_FEPHEKDFCKC_OFFSET UNITYSDK_OFFSET(0x14C71B10)
#define BEEKOIAABKM_FHBBPPNPELD_OFFSET UNITYSDK_OFFSET(0x14C70D60)
#define BEEKOIAABKM_FJMIAPIPNKI_OFFSET UNITYSDK_OFFSET(0x14C70640)
#define BEEKOIAABKM_FKJEOPOAEAF_OFFSET UNITYSDK_OFFSET(0x14C72B20)
#define BEEKOIAABKM_FNKOLJBJKAO_OFFSET UNITYSDK_OFFSET(0x14C732C0)
#define BEEKOIAABKM_GAMMHAINNFD_OFFSET UNITYSDK_OFFSET(0x14C70D70)
#define BEEKOIAABKM_GDEJEJNGFNH_OFFSET UNITYSDK_OFFSET(0x14C6D770)
#define BEEKOIAABKM_GGFPDHBGFIL_OFFSET UNITYSDK_OFFSET(0x14C6F680)
#define BEEKOIAABKM_GGOBEPCDOHE_OFFSET UNITYSDK_OFFSET(0x14C6F4E0)
#define BEEKOIAABKM_GJDNMAMJNGH_OFFSET UNITYSDK_OFFSET(0x14C71610)
#define BEEKOIAABKM_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x14C76140)
#define BEEKOIAABKM_GNGIDAFJBBN_OFFSET UNITYSDK_OFFSET(0x14C70160)
#define BEEKOIAABKM_GOGLMPENFAF_OFFSET UNITYSDK_OFFSET(0x14C732E0)
#define BEEKOIAABKM_GOPBIMELKLB_OFFSET UNITYSDK_OFFSET(0x14C77D20)
#define BEEKOIAABKM_GPDBDGLGJIJ_OFFSET UNITYSDK_OFFSET(0x14C6E2A0)
#define BEEKOIAABKM_GPGDNNJKMCF_OFFSET UNITYSDK_OFFSET(0x14C71140)
#define BEEKOIAABKM_HAGPFEBNFJI_OFFSET UNITYSDK_OFFSET(0x14C6E470)
#define BEEKOIAABKM_HBHEOHBGKIM_OFFSET UNITYSDK_OFFSET(0x14C78070)
#define BEEKOIAABKM_HBNMNOFPOOF_OFFSET UNITYSDK_OFFSET(0x14C7B250)
#define BEEKOIAABKM_HCHPJKNHFMF_OFFSET UNITYSDK_OFFSET(0x14C70E70)
#define BEEKOIAABKM_HHAMJHCEAPH_OFFSET UNITYSDK_OFFSET(0x14C70EE0)
#define BEEKOIAABKM_HIOBNNGJKOO_OFFSET UNITYSDK_OFFSET(0x14C7B240)
#define BEEKOIAABKM_HJCJPCGKPDK_OFFSET UNITYSDK_OFFSET(0x14C732F0)
#define BEEKOIAABKM_HOILCOPAOJC_OFFSET UNITYSDK_OFFSET(0x14C741F0)
#define BEEKOIAABKM_HOKLMEKKPCI_OFFSET UNITYSDK_OFFSET(0x14C72BC0)
#define BEEKOIAABKM_IAKJMHMDKBK_OFFSET UNITYSDK_OFFSET(0x14C740B0)
#define BEEKOIAABKM_IDEPFELBJJJ_OFFSET UNITYSDK_OFFSET(0x14C732B0)
#define BEEKOIAABKM_IDFHPPNNOHH_OFFSET UNITYSDK_OFFSET(0x14C6F340)
#define BEEKOIAABKM_IDIHGIANAMP_OFFSET UNITYSDK_OFFSET(0x14C73530)
#define BEEKOIAABKM_IFKLDCPJONK_OFFSET UNITYSDK_OFFSET(0x14C72FE0)
#define BEEKOIAABKM_IIAGCBLGNNI_OFFSET UNITYSDK_OFFSET(0x14C701C0)
#define BEEKOIAABKM_IJCAGPCDHAL_OFFSET UNITYSDK_OFFSET(0x14C71970)
#define BEEKOIAABKM_ILJKELBDGKG_OFFSET UNITYSDK_OFFSET(0x14C6CE00)
#define BEEKOIAABKM_IMFFLEODDHB_OFFSET UNITYSDK_OFFSET(0x14C7BBB0)
#define BEEKOIAABKM_IPACNBIIHBC_OFFSET UNITYSDK_OFFSET(0x14C74D80)
#define BEEKOIAABKM_JDHDGDBEKGA_OFFSET UNITYSDK_OFFSET(0x14C6F560)
#define BEEKOIAABKM_JEFADFKDGMN_OFFSET UNITYSDK_OFFSET(0x14C773F0)
#define BEEKOIAABKM_JJFHFDBFDJJ_OFFSET UNITYSDK_OFFSET(0x14C726E0)
#define BEEKOIAABKM_JKHNNPFAPJH_OFFSET UNITYSDK_OFFSET(0x14C77560)
#define BEEKOIAABKM_JMBGGODJEJG_OFFSET UNITYSDK_OFFSET(0x14C74200)
#define BEEKOIAABKM_JPAMIDCHCHD_OFFSET UNITYSDK_OFFSET(0x14C734F0)
#define BEEKOIAABKM_KAOBIPEKBFC_OFFSET UNITYSDK_OFFSET(0x14C71990)
#define BEEKOIAABKM_KDGEGGKIOGH_OFFSET UNITYSDK_OFFSET(0x14C77160)
#define BEEKOIAABKM_KGGEHBOGEJP_OFFSET UNITYSDK_OFFSET(0x14C6F570)
#define BEEKOIAABKM_KGLLJNIBMOA_OFFSET UNITYSDK_OFFSET(0x14C7BD30)
#define BEEKOIAABKM_KIPJHHGHJNK_OFFSET UNITYSDK_OFFSET(0x14C6E8B0)
#define BEEKOIAABKM_KJGPGFHCOKO_OFFSET UNITYSDK_OFFSET(0x14C71C10)
#define BEEKOIAABKM_KKHKOMDDIEK_OFFSET UNITYSDK_OFFSET(0x14C73510)
#define BEEKOIAABKM_KOHCMFADLKO_OFFSET UNITYSDK_OFFSET(0x14C72E90)
#define BEEKOIAABKM_KPIBOEOINAG_OFFSET UNITYSDK_OFFSET(0x14C713A0)
#define BEEKOIAABKM_LBJADKCOHNH_OFFSET UNITYSDK_OFFSET(0x14C75B40)
#define BEEKOIAABKM_LEILPAOFCND_OFFSET UNITYSDK_OFFSET(0x14C70210)
#define BEEKOIAABKM_LENLNDBDLGF_OFFSET UNITYSDK_OFFSET(0x14C6E590)
#define BEEKOIAABKM_LMHEEMAAECO_OFFSET UNITYSDK_OFFSET(0x14C7B7E0)
#define BEEKOIAABKM_LPGLIEOBKAE_OFFSET UNITYSDK_OFFSET(0x14C7BD20)
#define BEEKOIAABKM_LPKKJGGFJOJ_OFFSET UNITYSDK_OFFSET(0x14C77710)
#define BEEKOIAABKM_MDDAIGNIMPC_OFFSET UNITYSDK_OFFSET(0x14C761B0)
#define BEEKOIAABKM_MDHLFPGDAHL_OFFSET UNITYSDK_OFFSET(0x14C6D5D0)
#define BEEKOIAABKM_MGPLILJONOB_OFFSET UNITYSDK_OFFSET(0x14C6EC80)
#define BEEKOIAABKM_MOOLFOFFHND_OFFSET UNITYSDK_OFFSET(0x14C75D90)
#define BEEKOIAABKM_NDIKFELPEEC_OFFSET UNITYSDK_OFFSET(0x14C716B0)
#define BEEKOIAABKM_NGDCHDDKMFJ_OFFSET UNITYSDK_OFFSET(0x14C6E790)
#define BEEKOIAABKM_NIAJNCLDKAD_OFFSET UNITYSDK_OFFSET(0x14C6E170)
#define BEEKOIAABKM_NKGODCFCOPB_OFFSET UNITYSDK_OFFSET(0x14C6F090)
#define BEEKOIAABKM_NMCAPJFCCJD_OFFSET UNITYSDK_OFFSET(0x14C7AB60)
#define BEEKOIAABKM_NMDCKPOHGHN_OFFSET UNITYSDK_OFFSET(0x14C75E00)
#define BEEKOIAABKM_NOHBMHBOFGE_OFFSET UNITYSDK_OFFSET(0x14C6ED20)
#define BEEKOIAABKM_OAFNBNJDFGC_OFFSET UNITYSDK_OFFSET(0x14C731B0)
#define BEEKOIAABKM_OCMJPEFNEAN_OFFSET UNITYSDK_OFFSET(0x14C765E0)
#define BEEKOIAABKM_OEGBFGAGNNJ_OFFSET UNITYSDK_OFFSET(0x14C6F5C0)
#define BEEKOIAABKM_OGHAPJDAPJO_OFFSET UNITYSDK_OFFSET(0x14C72D30)
#define BEEKOIAABKM_OGJGLDPKKIL_OFFSET UNITYSDK_OFFSET(0x14C746E0)
#define BEEKOIAABKM_OHCPIMEFDDH_OFFSET UNITYSDK_OFFSET(0x14C7AFF0)
#define BEEKOIAABKM_OKKCDAPOPFI_OFFSET UNITYSDK_OFFSET(0x14C76130)
#define BEEKOIAABKM_ONSTART_OFFSET UNITYSDK_OFFSET(0x14C6CD40)
#define BEEKOIAABKM_OPCFCFJFGKD_OFFSET UNITYSDK_OFFSET(0x14C758D0)
#define BEEKOIAABKM_PAEPHKACIDG_OFFSET UNITYSDK_OFFSET(0x14C74CD0)
#define BEEKOIAABKM_PCGPMGLLECG_OFFSET UNITYSDK_OFFSET(0x14C777F0)
#define BEEKOIAABKM_PCNECEBJAKM_OFFSET UNITYSDK_OFFSET(0x14C6F9D0)
#define BEEKOIAABKM_PNLMDAMOBPN_OFFSET UNITYSDK_OFFSET(0x14C6DCF0)
#define BEEKOIAABKM_POFGJAMLKFL_OFFSET UNITYSDK_OFFSET(0x14C7BBA0)
#define BEEKOIAABKM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C6D440)
#define BEEKOIAABKM__CTOR_OFFSET UNITYSDK_OFFSET(0x14C6CF60)

inline static constexpr unsigned int BEEKOIAABKM_TypeDefinitionIndex = 44135;

class BEEKOIAABKM : public ::MNAGDKLJNFF
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_DODBIBPCDJN()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD410);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_BINKAEFEKOP()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD418);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_CEODIMCFGDP()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD420);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_MIALGEOACBJ()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD428);
	}
	static ::System::Int32* StaticGet_AMMJNPIILLN()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD430);
	}
	static ::System::Single* StaticGet_KLJLGOJLABD()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD434);
	}
	static ::System::Int32* StaticGet_DCILIALDEDA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD438);
	}
	static ::System::Single* StaticGet_EGMLAEGBPFJ()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD43C);
	}
	static ::System::Boolean* StaticGet_AKGLDFKBIAA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD440);
	}
	static ::System::Int32* StaticGet_DNJICDJOOND()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD444);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_KFEBNGPPFBH()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD448);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_AHBPJLOELMK()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD450);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_ELHGIONMGBO()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD458);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_PHJIIGLMMLA()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD460);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_EGBAMOCLMBM()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD468);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_HCBPDFKLBEI()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD470);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_ALBCOCPAOJP()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD478);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_KDHCDPKDIMN()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD480);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_BPADGPHCCOO()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD488);
	}
	static ::System::Int32* StaticGet_BAHCECEKNHF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BEEKOIAABKM_TypeDefinitionIndex)->GetStaticField(0xD490);
	}
	// static const ::System::Int32 KIGJCLBKACO = 0x579; // 0x0
	// static const ::System::Int32 FABIHCDDAHP = 0x583; // 0x0
	::UnityEngine::Transform* JPFBCPKAKLE; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* MDAHBPJOKNA; // 0x20
	::MoleMole::Battle::Entity* KIBODHDBAIP; // 0x28
	::UnityEngine::Transform* FIJHNNHODMA; // 0x30
	::Foundation::AssetPath PDAPKMMJKHH; // 0x38
	::MoleMole::Battle::Entity* IJEOILHFLMF; // 0x48
	::Foundation::AssetRequestHandle LNGEGDIHKBD; // 0x50
	::UnityEngine::GameObject* OLPDDLOIHBD; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* DCPNDDBIMMH; // 0x78
	::MoleMole::Battle::Entity* ACMMCLKDHIH; // 0x80
	::OKDJIJNGELB* CFFBDJDPOHC; // 0x88
	::System::Collections::Generic::List_1<::PMEIEPMDLMP*>* LLKFCALPOKK; // 0x90
	::UnityEngine::Transform* OGNAMKMCPCC; // 0x98
	::MoleMole::Battle::Entity* DJKBGFKONBG; // 0xA0
	::MoleMole::Battle::Entity* OGDEEFFAAOE; // 0xA8
	::System::Threading::CancellationToken FPKDFKMGOGB; // 0xB0
	::UnityEngine::Transform* KFCBIGAMHEP; // 0xB8
	::UnityEngine::Transform* PLFFFOOFPPM; // 0xC0
	::CNHFCDBGCON* IGPFDOGBKKP; // 0xC8
	::MoleMole::Battle::Entity* MDCEODHAOPJ; // 0xD0
	::MoleMole::Battle::Entity* LPGGMMFFBPA; // 0xD8
	::MoleMole::Battle::Entity* ECEPALEPMNB; // 0xE0
	::FishingRodController* OHOAGPNJPLH; // 0xE8
	::AKAIBJAKBOJ* OCKPOJMKLMG; // 0xF0
	::System::Collections::Generic::List_1<::POPAJFOJAPO*>* MMHMPCPCCJC; // 0xF8
	::UnityEngine::Transform* DOCIBDAFOFK; // 0x100
	::UnityEngine::Transform* CJBLBLDKCJG; // 0x108
	::UnityEngine::Transform* JAPIGMFLCBO; // 0x110
	::System::Collections::Generic::List_1<::BBECNJBAMHN*>* KPJCEDBHGIN; // 0x118
	::System::Collections::Generic::List_1<::AFMDIDNNNFJ*>* GFJDHPGOMFH; // 0x120
	::PMEIEPMDLMP* KCADLIIHBHO; // 0x128
	::System::Collections::Generic::HashSet_1<::System::Int32>* FIDIENHLKMJ; // 0x130
	::BMEINFMOFIL* OOKOEDDNHLE; // 0x138
	::UnityEngine::Transform* FOMFPJPFPKI; // 0x140
	::AFMDIDNNNFJ* PNEALJDPBHD; // 0x148
	::RootMotion::FinalIK::LookController* JOBEADKNCJN; // 0x150
	::UnityEngine::Animator* OKCBHJMMFHD; // 0x158
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ScreenEffectType>* PHJHJOMCGBP; // 0x160
	::UnityEngine::GameObject* EIAFEICKKCL; // 0x168
	::UnityEngine::Transform* MKAPEPKOMNK; // 0x170
	::System::Collections::Generic::Queue_1<::AFMDIDNNNFJ*>* PHFFFBJFOHG; // 0x178
	::MoleMole::Battle::Entity* NPJPCJDCADF; // 0x180
	::EMKOOGNPMFI* OFDPCFGFLGA; // 0x188
	::HJMKEJBPNFN* BEPNAAIKOFI; // 0x190
	::UnityEngine::Transform* FJHIHFOBCGK; // 0x198
	::UnityEngine::Animator* HHPMIMGFMEG; // 0x1A0
	::System::Collections::Generic::HashSet_1<::System::Int32>* IPMPJNFLPNK; // 0x1A8
	::UnityEngine::Material* ANPLLMFMHJC; // 0x1B0
	::System::Int32 CAINFKDFHBJ; // 0x1B8
	::UnityEngine::Vector3 GHMBLDNMBLP; // 0x1BC
	::UnityEngine::Quaternion PGOIGAIGEJF; // 0x1C8
	::System::Int32 PJNFLNIEEKF; // 0x1D8
	::System::Int32 NHIINAJNHLF; // 0x1DC
	::System::Int32 FMIELHGKGDA; // 0x1E0
	::System::Int32 JPIBGACGOIF; // 0x1E4
	::System::Int32 JHFFICGHKCH; // 0x1E8
	::System::Int32 NOCBPHJPFOB; // 0x1EC
	::System::Int32 JPIFHCFNGKJ; // 0x1F0
	::System::UInt32 CCAPHJIOFCJ; // 0x1F4
	::UnityEngine::Vector3 KMDEEBNBIPA; // 0x1F8
	::System::Int32 LIJPKFEDOAD; // 0x204
	::System::Int32 GIHNEINGMHC; // 0x208
	::System::Int32 HLHJLHJIKII; // 0x20C
	::System::Int32 OADKPNKPFHG; // 0x210
	::System::Int32 BMKCICFKDJG; // 0x214
	::System::Int32 IIEOLJOPKBE; // 0x218
	::System::Int32 GLGCAIIHJEB; // 0x21C
	::System::Int32 GBPNCGPOOLH; // 0x220
	::System::UInt32 AJHFHMABCNC; // 0x224
	::System::Single DDNJMBAKIEN; // 0x228
	::System::Int32 NAPBPNHPGMO; // 0x22C
	::System::UInt32 EOLBIKAOPPP; // 0x230
	::System::Single JLNOLFIFJJN; // 0x234
	::System::Int32 LNCFFMNKMOF; // 0x238
	::MHMOHBECDMG_CIDFIPAOGEC LDOBBKDGHDB; // 0x23C
	::System::Int32 MFDGBICCCKP; // 0x240
	::System::Boolean FIOEAOCGAHO; // 0x244
	::System::Boolean CJDJJEBGHOM; // 0x245
	::System::Boolean ABCNIFDDBIJ; // 0x246
	::System::Boolean LFNHEHJAHPA; // 0x247
	::System::Int32 CJAFGBILJJD; // 0x248
	::System::Int32 ECIODBAPOFL; // 0x24C
	::System::Int32 LCNNMIFFKJI; // 0x250
	::System::Int32 KPNKIKIFKKI; // 0x254
	::System::Int32 KHFNKBBGKKO; // 0x258
	::System::Int32 MNLDCHHMPMH; // 0x25C
	::MHMOHBECDMG_NDJIEPCFCIO PGKPKMINFEC; // 0x260
	::System::Int32 DKFMCKPIALC; // 0x264
	::UnityEngine::Vector3 OMCJOGDOLKM; // 0x268
	::System::Int32 JIOJACCKLJL; // 0x274
	::System::Int32 AOLPGOEGBOC; // 0x278
	::UnityEngine::Vector3 DHHLFMAGPNP; // 0x27C
	::System::Int32 JHDBEEGKDKA; // 0x288
	::System::Int32 MCCMDKEIBBN; // 0x28C
	::System::Int32 NLKEJAHKLAH; // 0x290
	::System::Boolean KOOGANPIKKG; // 0x294
	::System::Boolean KMGOMCMEDCI; // 0x295
	::System::Byte _padding0[0x2];
	::System::Int32 AIGOOMODINA; // 0x298
	::System::Single PIJHCKLNIME; // 0x29C
	::System::Int32 DLHDMFNKGFP; // 0x2A0
	::System::Single LDGGNBCDOKF; // 0x2A4
	::System::Single OPHFMOKPHOH; // 0x2A8
	::System::Boolean DKFHCCFPJHC; // 0x2AC
	::System::Boolean LLCLBAFPAPO; // 0x2AD
	::System::Boolean BGIHOBFPJLE; // 0x2AE
	::System::Boolean LOHBHGPNHDL; // 0x2AF
	::System::Single NAEHFODIEAH; // 0x2B0
	::System::Single EDANMAIMBIN; // 0x2B4
	::System::Boolean NIKBLBEBLMB; // 0x2B8
	::System::Boolean EAABHAJPPMP; // 0x2B9
	::System::Boolean HCAKBIGBCJN; // 0x2BA
	::System::Boolean PHFHMAFDOHI; // 0x2BB
	::System::Int32 KMIADDBOACG; // 0x2BC
	::BEEKOIAABKM_FHKBNFFNAPM CFKIILKEAEC; // 0x2C0
	::BEEKOIAABKM_BKBNPDDIFNM DAENEFDFJAC; // 0x2C4
	::System::Int32 OFFDJAFBHJM; // 0x2E4
	::System::Single KPODNHIENFO; // 0x2E8
	::System::Int32 PGBLFILEHIJ; // 0x2EC
	::System::Int32 ILJGPLBINJO; // 0x2F0
	::System::Int32 CIBGLHHAFKM; // 0x2F4
	::System::Int32 ECDOJKBIPCA; // 0x2F8
	::System::Single IFFKCGEGBDE; // 0x2FC
	::System::Int32 LIDHNJLJJAL; // 0x300
	::MHMOHBECDMG_GHKAAEDAACB FJFGNEKLCLM; // 0x304
	::System::Int32 BOJMKNOMAPO; // 0x308
	::System::Int32 DAMHIKGFHBO; // 0x30C
	::System::Single EBGFKPJCGJG; // 0x310
	::System::Int32 DKBJGMHIDHA; // 0x314
	::System::Int32 HEKAELEILOJ; // 0x318
	::System::Boolean KFKKJDHIONI; // 0x31C
	::System::Boolean IODFCBGNDLL; // 0x31D
	::System::Boolean BIAPOEKOEOM; // 0x31E
	::System::Boolean MBPEOEOMBDF; // 0x31F
	::System::Int32 FMPKDOGMJHG; // 0x320
	::System::Int32 _NNMGMPCBJFK_k__BackingField; // 0x324
	::System::Single IHEMFPFCKEB; // 0x328
	::System::Single FLKAJLODDJI; // 0x32C
	::System::Single HLHINAMDILM; // 0x330
	::System::Single KLEMFGLAJGJ; // 0x334

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BEEKOIAABKM__CCTOR_OFFSET))();
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_ONSTART_OFFSET))(this);
	}

	::System::Boolean MDHLFPGDAHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_MDHLFPGDAHL_OFFSET))(this);
	}

	::System::Void CHHLMGEEMFN(::System::Action* ODLOLNKMBLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_CHHLMGEEMFN_OFFSET))(this, ODLOLNKMBLE);
	}

	::Cysharp::Threading::Tasks::UniTask GDEJEJNGFNH(::MHMOHBECDMG_GHKAAEDAACB DKMLECFNJDA, ::System::Boolean JDFKDBBKJBI, ::System::Boolean PLLKPHJAIAN, ::System::Single MLOMEBNJCPM, ::UnityEngine::Vector3 OFPKANOIGHM, ::UnityEngine::Vector3 LLJNAFMNGKO)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::MHMOHBECDMG_GHKAAEDAACB, ::System::Boolean, ::System::Boolean, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GDEJEJNGFNH_OFFSET))(this, DKMLECFNJDA, JDFKDBBKJBI, PLLKPHJAIAN, MLOMEBNJCPM, OFPKANOIGHM, LLJNAFMNGKO);
	}

	::System::Void CAGBLJFHKCP(::System::Int32 KBKDDKPILKJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + BEEKOIAABKM_CAGBLJFHKCP_OFFSET))(this, KBKDDKPILKJ, HNKPIJBBEMN);
	}

	::Cysharp::Threading::Tasks::UniTask CCADNEDJCOB(::System::Int32 LLOOFEFAFLC, ::System::Boolean CMHAHEFIMEF, ::System::Threading::CancellationTokenSource* LOGNENKHEHG, ::System::Boolean JDFKDBBKJBI, ::System::Boolean FBOCMODHOPM, ::System::Boolean JLNCOOBJKAO)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Threading::CancellationTokenSource*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BEEKOIAABKM_CCADNEDJCOB_OFFSET))(this, LLOOFEFAFLC, CMHAHEFIMEF, LOGNENKHEHG, JDFKDBBKJBI, FBOCMODHOPM, JLNCOOBJKAO);
	}

	::System::Void PNLMDAMOBPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_PNLMDAMOBPN_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask NIAJNCLDKAD()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_NIAJNCLDKAD_OFFSET))(this);
	}

	::System::Void CADOOBLCHCE(::MoleMole::Battle::Entity* BIACNDJBPCP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_CADOOBLCHCE_OFFSET))(this, BIACNDJBPCP);
	}

	::System::Void GPDBDGLGJIJ(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GPDBDGLGJIJ_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void HAGPFEBNFJI(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_HAGPFEBNFJI_OFFSET))(this, CCPFNEJPEPE);
	}

	::Cysharp::Threading::Tasks::UniTask AJNNAGKAGJP(::System::Boolean PLLKPHJAIAN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BEEKOIAABKM_AJNNAGKAGJP_OFFSET))(this, PLLKPHJAIAN);
	}

	::System::Void LENLNDBDLGF(::System::String* HFBEFKKIPJA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_LENLNDBDLGF_OFFSET))(this, HFBEFKKIPJA);
	}

	::System::Void KIPJHHGHJNK(::MoleMole::Battle::Entity* BIACNDJBPCP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_KIPJHHGHJNK_OFFSET))(this, BIACNDJBPCP);
	}

	::Cysharp::Threading::Tasks::UniTask MGPLILJONOB()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_MGPLILJONOB_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask NOHBMHBOFGE()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_NOHBMHBOFGE_OFFSET))(this);
	}

	::System::Void DDCOBBPILCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DDCOBBPILCL_OFFSET))(this);
	}

	::UnityEngine::GameObject* ENKCLLEDBJE()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_ENKCLLEDBJE_OFFSET))(this);
	}

	::System::Void NKGODCFCOPB(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ScreenEffectType JECHJIDHEIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ScreenEffectType))((::PBYTE)hIl2Cpp + BEEKOIAABKM_NKGODCFCOPB_OFFSET))(this, GJAIDBBKNBF, JECHJIDHEIL);
	}

	::System::Void IDFHPPNNOHH(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_IDFHPPNNOHH_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void CEHMLMCHJKM(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_CEHMLMCHJKM_OFFSET))(this, CCPFNEJPEPE);
	}

	::AFMDIDNNNFJ* JDHDGDBEKGA()
	{
		return ((::AFMDIDNNNFJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_JDHDGDBEKGA_OFFSET))(this);
	}

	::System::Boolean KGGEHBOGEJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_KGGEHBOGEJP_OFFSET))(this);
	}

	::System::Void NGDCHDDKMFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_NGDCHDDKMFJ_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> OEGBFGAGNNJ()
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_OEGBFGAGNNJ_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask GGFPDHBGFIL(::System::Threading::CancellationTokenSource* LOGNENKHEHG, ::System::Boolean JDFKDBBKJBI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationTokenSource*, ::System::Boolean))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GGFPDHBGFIL_OFFSET))(this, LOGNENKHEHG, JDFKDBBKJBI);
	}

	::System::Void EECEGJMIKFC(::System::Int32 KBKDDKPILKJ, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + BEEKOIAABKM_EECEGJMIKFC_OFFSET))(this, KBKDDKPILKJ, HNKPIJBBEMN);
	}

	::System::Void PCNECEBJAKM(::UnityEngine::Transform* MGCHIPOCFEC, ::UnityEngine::Transform* PLKLDCKINMA, ::System::Single PGABPALCBDF, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BEEKOIAABKM_PCNECEBJAKM_OFFSET))(this, MGCHIPOCFEC, PLKLDCKINMA, PGABPALCBDF, JIFKLPMPILA);
	}

	::System::Void GNGIDAFJBBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GNGIDAFJBBN_OFFSET))(this);
	}

	::System::Void IIAGCBLGNNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_IIAGCBLGNNI_OFFSET))(this);
	}

	::UnityEngine::AnimationCurve* LEILPAOFCND(::BEEKOIAABKM_FHKBNFFNAPM NKEKHKDPNKD)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID, ::BEEKOIAABKM_FHKBNFFNAPM))((::PBYTE)hIl2Cpp + BEEKOIAABKM_LEILPAOFCND_OFFSET))(this, NKEKHKDPNKD);
	}

	::System::Single DLOGDICJHNN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DLOGDICJHNN_OFFSET))(this);
	}

	::System::Void ILJKELBDGKG(::PFGAMMFBDPA EBBEDBFHHEI, ::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::PFGAMMFBDPA, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_ILJKELBDGKG_OFFSET))(this, EBBEDBFHHEI, GLOKBHBFPLB);
	}

	::System::Void AJPAMFGNBDH(::System::Int32 KBKDDKPILKJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEEKOIAABKM_AJPAMFGNBDH_OFFSET))(this, KBKDDKPILKJ);
	}

	::System::Void FJMIAPIPNKI(::System::Single JMOGHKHDPCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BEEKOIAABKM_FJMIAPIPNKI_OFFSET))(this, JMOGHKHDPCP);
	}

	::System::Void BEPPAJFDJNF(::BEEKOIAABKM_BCNPGMNGLJE BIIPOGOMLCE)
	{
		return ((::System::Void(*)(::PVOID, ::BEEKOIAABKM_BCNPGMNGLJE))((::PBYTE)hIl2Cpp + BEEKOIAABKM_BEPPAJFDJNF_OFFSET))(this, BIIPOGOMLCE);
	}

	::System::Int32 FHBBPPNPELD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_FHBBPPNPELD_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask GAMMHAINNFD(::UnityEngine::Vector3 DPMGKOELAAK)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GAMMHAINNFD_OFFSET))(this, DPMGKOELAAK);
	}

	::System::Void HCHPJKNHFMF(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BEEKOIAABKM_HCHPJKNHFMF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GGOBEPCDOHE(::PFGAMMFBDPA EBBEDBFHHEI)
	{
		return ((::System::Void(*)(::PVOID, ::PFGAMMFBDPA))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GGOBEPCDOHE_OFFSET))(this, EBBEDBFHHEI);
	}

	::MoleMole::FishMoveParam* GPGDNNJKMCF()
	{
		return ((::MoleMole::FishMoveParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GPGDNNJKMCF_OFFSET))(this);
	}

	::UnityEngine::Vector3 DHLCPIJJBNP()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DHLCPIJJBNP_OFFSET))(this);
	}

	::System::Void GJDNMAMJNGH(::System::Single NJPLEHPCIOK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GJDNMAMJNGH_OFFSET))(this, NJPLEHPCIOK);
	}

	::System::Boolean IJCAGPCDHAL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_IJCAGPCDHAL_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask KAOBIPEKBFC(::System::Single ICKPDFOHHBH)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BEEKOIAABKM_KAOBIPEKBFC_OFFSET))(this, ICKPDFOHHBH);
	}

	::System::Int32 AIBOLKFLOLH(::System::Int32 PELDFIKOABI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEEKOIAABKM_AIBOLKFLOLH_OFFSET))(this, PELDFIKOABI);
	}

	::Cysharp::Threading::Tasks::UniTask FEPHEKDFCKC(::System::Int32 LLOOFEFAFLC)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEEKOIAABKM_FEPHEKDFCKC_OFFSET))(this, LLOOFEFAFLC);
	}

	::System::Void KJGPGFHCOKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_KJGPGFHCOKO_OFFSET))(this);
	}

	::System::Void EGBJCLLHCKD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEEKOIAABKM_EGBJCLLHCKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 CBMFEDOJIKD()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_CBMFEDOJIKD_OFFSET))(this);
	}

	::System::Void JJFHFDBFDJJ(::System::Int32 LLOOFEFAFLC, ::System::UInt32 EHDCPAPHGCP, ::System::Boolean CMHAHEFIMEF, ::System::Threading::CancellationTokenSource* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::Boolean, ::System::Threading::CancellationTokenSource*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_JJFHFDBFDJJ_OFFSET))(this, LLOOFEFAFLC, EHDCPAPHGCP, CMHAHEFIMEF, KBOLAOHHOPB);
	}

	::Cysharp::Threading::Tasks::UniTask FKJEOPOAEAF()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_FKJEOPOAEAF_OFFSET))(this);
	}

	::System::Int32 HOKLMEKKPCI(::System::Int32 OALDPIAPJDD)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEEKOIAABKM_HOKLMEKKPCI_OFFSET))(this, OALDPIAPJDD);
	}

	::Cysharp::Threading::Tasks::UniTask EMJFCELNBCP()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_EMJFCELNBCP_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> OGHAPJDAPJO(::MoleMole::FishCameraConfig KPKGKADJLOD, ::MoleMole::Config::ConfigHollowCameraShake* ELDPBPCJCOM, ::System::Single MFEFBFPMPHL)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::MoleMole::FishCameraConfig, ::MoleMole::Config::ConfigHollowCameraShake*, ::System::Single))((::PBYTE)hIl2Cpp + BEEKOIAABKM_OGHAPJDAPJO_OFFSET))(this, KPKGKADJLOD, ELDPBPCJCOM, MFEFBFPMPHL);
	}

	::BBECNJBAMHN* KOHCMFADLKO()
	{
		return ((::BBECNJBAMHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_KOHCMFADLKO_OFFSET))(this);
	}

	::System::Void IFKLDCPJONK(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_IFKLDCPJONK_OFFSET))(this, GJAIDBBKNBF);
	}

	::Cysharp::Threading::Tasks::UniTask OAFNBNJDFGC(::UnityEngine::Vector3 DPMGKOELAAK, ::System::Boolean ECFFFGMOBML)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + BEEKOIAABKM_OAFNBNJDFGC_OFFSET))(this, DPMGKOELAAK, ECFFFGMOBML);
	}

	::System::Void IDEPFELBJJJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BEEKOIAABKM_IDEPFELBJJJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FNKOLJBJKAO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_FNKOLJBJKAO_OFFSET))(this);
	}

	::AFMDIDNNNFJ* GOGLMPENFAF()
	{
		return ((::AFMDIDNNNFJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GOGLMPENFAF_OFFSET))(this);
	}

	::System::Void HJCJPCGKPDK(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_HJCJPCGKPDK_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Single JPAMIDCHCHD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_JPAMIDCHCHD_OFFSET))(this);
	}

	::BMEINFMOFIL* KKHKOMDDIEK()
	{
		return ((::BMEINFMOFIL*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_KKHKOMDDIEK_OFFSET))(this);
	}

	::System::Void BGCACHAHMKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_BGCACHAHMKJ_OFFSET))(this);
	}

	::System::Boolean IDIHGIANAMP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_IDIHGIANAMP_OFFSET))(this);
	}

	::System::Void APNMGAMHLNK(::System::Int32 LLOOFEFAFLC, ::System::Boolean CMHAHEFIMEF, ::System::Threading::CancellationTokenSource* LOGNENKHEHG, ::System::Action_1<::System::Boolean>* ODLOLNKMBLE, ::System::Boolean MKLNLNLMEOB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Threading::CancellationTokenSource*, ::System::Action_1<::System::Boolean>*, ::System::Boolean))((::PBYTE)hIl2Cpp + BEEKOIAABKM_APNMGAMHLNK_OFFSET))(this, LLOOFEFAFLC, CMHAHEFIMEF, LOGNENKHEHG, ODLOLNKMBLE, MKLNLNLMEOB);
	}

	::Cysharp::Threading::Tasks::UniTask IAKJMHMDKBK(::System::Int32 LLOOFEFAFLC, ::System::Boolean CMHAHEFIMEF, ::System::Threading::CancellationTokenSource* LOGNENKHEHG, ::System::Boolean JDFKDBBKJBI, ::System::Boolean FBOCMODHOPM, ::System::Boolean JLNCOOBJKAO)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Threading::CancellationTokenSource*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BEEKOIAABKM_IAKJMHMDKBK_OFFSET))(this, LLOOFEFAFLC, CMHAHEFIMEF, LOGNENKHEHG, JDFKDBBKJBI, FBOCMODHOPM, JLNCOOBJKAO);
	}

	::System::UInt32 CFCJBHALKPF()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_CFCJBHALKPF_OFFSET))(this);
	}

	::System::UInt32 HOILCOPAOJC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_HOILCOPAOJC_OFFSET))(this);
	}

	::System::Void JMBGGODJEJG(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Quaternion AKGLNEIJBMM, ::System::Single GIAPJIJPLND, ::MoleMole::Config::ConfigHollowCameraShake* ELDPBPCJCOM, ::System::Boolean HPJAJLJEOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::MoleMole::Config::ConfigHollowCameraShake*, ::System::Boolean))((::PBYTE)hIl2Cpp + BEEKOIAABKM_JMBGGODJEJG_OFFSET))(this, LHCBBLIBCLL, AKGLNEIJBMM, GIAPJIJPLND, ELDPBPCJCOM, HPJAJLJEOJL);
	}

	::System::Void OGJGLDPKKIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_OGJGLDPKKIL_OFFSET))(this);
	}

	::System::Void PAEPHKACIDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_PAEPHKACIDG_OFFSET))(this);
	}

	::UnityEngine::Vector3 IPACNBIIHBC()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_IPACNBIIHBC_OFFSET))(this);
	}

	::UnityEngine::Vector3 DJHADPGOKMD()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DJHADPGOKMD_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask ENHCLDGKPKN(::System::Int32 LLOOFEFAFLC)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEEKOIAABKM_ENHCLDGKPKN_OFFSET))(this, LLOOFEFAFLC);
	}

	::System::Void ALKBJELCMKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_ALKBJELCMKD_OFFSET))(this);
	}

	::System::Void OPCFCFJFGKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_OPCFCFJFGKD_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData LBJADKCOHNH(::PipelineCamera::WorldBasicCameraData KNIJMGMHKNA, ::PipelineCamera::WorldBasicCameraData GPMPDIGCOMM, ::System::Single FMFNCMCILOL)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData, ::PipelineCamera::WorldBasicCameraData, ::System::Single))((::PBYTE)hIl2Cpp + BEEKOIAABKM_LBJADKCOHNH_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM, FMFNCMCILOL);
	}

	::System::Boolean MOOLFOFFHND()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_MOOLFOFFHND_OFFSET))(this);
	}

	::System::Void NMDCKPOHGHN(::AFMDIDNNNFJ* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::AFMDIDNNNFJ*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_NMDCKPOHGHN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ALELGFMEMHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_ALELGFMEMHA_OFFSET))(this);
	}

	::System::Single OKKCDAPOPFI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_OKKCDAPOPFI_OFFSET))(this);
	}

	::System::Void NDIKFELPEEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_NDIKFELPEEC_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GLGGIJLHOJC_OFFSET))(this);
	}

	::UnityEngine::Camera* FDNOHHFGMPH()
	{
		return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_FDNOHHFGMPH_OFFSET))(this);
	}

	::System::Void DKHPMHOFNGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DKHPMHOFNGD_OFFSET))(this);
	}

	::System::Void MDDAIGNIMPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_MDDAIGNIMPC_OFFSET))(this);
	}

	::System::Void EKOMPCOBHLG(::System::Single DOCBFMMNCBI, ::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BEEKOIAABKM_EKOMPCOBHLG_OFFSET))(this, DOCBFMMNCBI, OBGNHPKGLKP);
	}

	::System::Void OCMJPEFNEAN(::System::Single NJPLEHPCIOK, ::System::Boolean HPMCGJOMAAD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + BEEKOIAABKM_OCMJPEFNEAN_OFFSET))(this, NJPLEHPCIOK, HPMCGJOMAAD);
	}

	::System::Void EOGCHKCMKKF(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_EOGCHKCMKKF_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void FEKAFJGONDE(::System::Int32 LCEPGOEFNCI, ::System::Boolean PLLKPHJAIAN, ::System::Boolean ALDMIFGLLAM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BEEKOIAABKM_FEKAFJGONDE_OFFSET))(this, LCEPGOEFNCI, PLLKPHJAIAN, ALDMIFGLLAM);
	}

	::System::Void KDGEGGKIOGH(::System::Int32 KBKDDKPILKJ, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BEEKOIAABKM_KDGEGGKIOGH_OFFSET))(this, KBKDDKPILKJ, HNKPIJBBEMN);
	}

	::MoleMole::FishPosConfig* JEFADFKDGMN()
	{
		return ((::MoleMole::FishPosConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_JEFADFKDGMN_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask JKHNNPFAPJH(::UnityEngine::Vector3 OBPAJFMEDLM, ::UnityEngine::Vector3 DLKFGBDLMKG, ::MoleMole::FishMove3DCurve* KGODOGFKCCK, ::System::Single HNADDAHLIFJ, ::System::Boolean LIPPMCMPGFC, ::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::FishMove3DCurve*, ::System::Single, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BEEKOIAABKM_JKHNNPFAPJH_OFFSET))(this, OBPAJFMEDLM, DLKFGBDLMKG, KGODOGFKCCK, HNADDAHLIFJ, LIPPMCMPGFC, PJDJEOFHLGM);
	}

	::Cysharp::Threading::Tasks::UniTask LPKKJGGFJOJ(::BEEKOIAABKM_FHKBNFFNAPM NKEKHKDPNKD)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::BEEKOIAABKM_FHKBNFFNAPM))((::PBYTE)hIl2Cpp + BEEKOIAABKM_LPKKJGGFJOJ_OFFSET))(this, NKEKHKDPNKD);
	}

	::PipelineCamera::WorldBasicCameraData PCGPMGLLECG(::MoleMole::FishCameraConfig HBJOMBHDEDL)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::MoleMole::FishCameraConfig))((::PBYTE)hIl2Cpp + BEEKOIAABKM_PCGPMGLLECG_OFFSET))(this, HBJOMBHDEDL);
	}

	::Cysharp::Threading::Tasks::UniTask DOJCIKKHGCA(::System::Int32 LLOOFEFAFLC)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DOJCIKKHGCA_OFFSET))(this, LLOOFEFAFLC);
	}

	::Cysharp::Threading::Tasks::UniTask GOPBIMELKLB(::UnityEngine::Vector3 DPMGKOELAAK)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GOPBIMELKLB_OFFSET))(this, DPMGKOELAAK);
	}

	::System::Void DFALLEMJALB(::System::Int32 KBKDDKPILKJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DFALLEMJALB_OFFSET))(this, KBKDDKPILKJ);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> BGNGDBMEPMO(::MoleMole::Config::ConfigHollowCameraShake* ELDPBPCJCOM, ::System::Single MFEFBFPMPHL)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::MoleMole::Config::ConfigHollowCameraShake*, ::System::Single))((::PBYTE)hIl2Cpp + BEEKOIAABKM_BGNGDBMEPMO_OFFSET))(this, ELDPBPCJCOM, MFEFBFPMPHL);
	}

	::System::Void HBHEOHBGKIM(::MoleMole::Battle::Entity* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_HBHEOHBGKIM_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void BCDLFIBCBIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_BCDLFIBCBIJ_OFFSET))(this);
	}

	::System::Void DLECDMFFHEM(::UnityEngine::Transform* PNMMNDFPELC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DLECDMFFHEM_OFFSET))(this, PNMMNDFPELC);
	}

	::System::Void NMCAPJFCCJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_NMCAPJFCCJD_OFFSET))(this);
	}

	::System::Void OHCPIMEFDDH(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BEEKOIAABKM_OHCPIMEFDDH_OFFSET))(this, JIFKLPMPILA);
	}

	::UnityEngine::Vector3 KPIBOEOINAG(::System::Int32 OALDPIAPJDD)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEEKOIAABKM_KPIBOEOINAG_OFFSET))(this, OALDPIAPJDD);
	}

	::System::Collections::Generic::List_1<::BBECNJBAMHN*>* HIOBNNGJKOO()
	{
		return ((::System::Collections::Generic::List_1<::BBECNJBAMHN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_HIOBNNGJKOO_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask HBNMNOFPOOF(::System::Int32 LLOOFEFAFLC)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEEKOIAABKM_HBNMNOFPOOF_OFFSET))(this, LLOOFEFAFLC);
	}

	::System::Void CJLOOHKKGFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_CJLOOHKKGFD_OFFSET))(this);
	}

	::UnityEngine::Vector3 LMHEEMAAECO(::UnityEngine::Vector3 DPMGKOELAAK, ::System::Single NBEGCDAHBFN)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + BEEKOIAABKM_LMHEEMAAECO_OFFSET))(this, DPMGKOELAAK, NBEGCDAHBFN);
	}

	::System::Boolean POFGJAMLKFL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_POFGJAMLKFL_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask IMFFLEODDHB(::System::Int32 LLOOFEFAFLC)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEEKOIAABKM_IMFFLEODDHB_OFFSET))(this, LLOOFEFAFLC);
	}

	::Cysharp::Threading::Tasks::UniTask AGBNNBNMGEL(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BEEKOIAABKM_AGBNNBNMGEL_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void HHAMJHCEAPH(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BEEKOIAABKM_HHAMJHCEAPH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LPGLIEOBKAE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_LPGLIEOBKAE_OFFSET))(this);
	}

	::System::Void KGLLJNIBMOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_KGLLJNIBMOA_OFFSET))(this);
	}
};
