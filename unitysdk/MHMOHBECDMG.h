#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MHMOHBECDMG_CIDFIPAOGEC.h"
#include "unitysdk/MHMOHBECDMG_ELJKILJGAIC.h"
#include "unitysdk/MHMOHBECDMG_GHKAAEDAACB.h"
#include "unitysdk/MHMOHBECDMG_IDCNAEEINAI.h"
#include "unitysdk/MHMOHBECDMG_IOBGMKKOADH.h"
#include "unitysdk/MHMOHBECDMG_NDJIEPCFCIO.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/PFGAMMFBDPA.h"
#include "unitysdk/POADKOAPIHD.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/MoleMole/FishCameraConfig.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class AKAIBJAKBOJ;
class BBECNJBAMHN;
class CNHFCDBGCON;
class ELFKGLIDPKA;
class EMKOOGNPMFI;
class FHCHFJMBDOJ;
class FishingRodController;
class HKIMKLABPCI;
class HOLGBFDFEOB;
namespace MoleMole { class FishMove3DCurve; }
namespace MoleMole { class FishMoveParam; }
namespace MoleMole { class FishPosConfig; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigHollowCameraShake; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define MHMOHBECDMG_AFFANHLOJGF_OFFSET UNITYSDK_OFFSET(0x12309170)
#define MHMOHBECDMG_AFMMHIIAPPM_OFFSET UNITYSDK_OFFSET(0x12308D40)
#define MHMOHBECDMG_AGBNNBNMGEL_OFFSET UNITYSDK_OFFSET(0x12306500)
#define MHMOHBECDMG_AJNDJDPDDAO_OFFSET UNITYSDK_OFFSET(0x1230B3F0)
#define MHMOHBECDMG_AJNNAGKAGJP_OFFSET UNITYSDK_OFFSET(0x1230A6D0)
#define MHMOHBECDMG_AJPAMFGNBDH_OFFSET UNITYSDK_OFFSET(0x1230DD10)
#define MHMOHBECDMG_ALELGFMEMHA_OFFSET UNITYSDK_OFFSET(0x12306840)
#define MHMOHBECDMG_ALKBJELCMKD_OFFSET UNITYSDK_OFFSET(0x12305050)
#define MHMOHBECDMG_AODJGHPMAGA_OFFSET UNITYSDK_OFFSET(0x12302ED0)
#define MHMOHBECDMG_APNMGAMHLNK_OFFSET UNITYSDK_OFFSET(0x1230F890)
#define MHMOHBECDMG_BCDLFIBCBIJ_OFFSET UNITYSDK_OFFSET(0x1230B700)
#define MHMOHBECDMG_CAGBLJFHKCP_OFFSET UNITYSDK_OFFSET(0x12307730)
#define MHMOHBECDMG_CCADNEDJCOB_OFFSET UNITYSDK_OFFSET(0x12307600)
#define MHMOHBECDMG_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x12308E30)
#define MHMOHBECDMG_CEHMLMCHJKM_OFFSET UNITYSDK_OFFSET(0x12301D80)
#define MHMOHBECDMG_CJLOOHKKGFD_OFFSET UNITYSDK_OFFSET(0x1230E590)
#define MHMOHBECDMG_DDNANIBLOBD_OFFSET UNITYSDK_OFFSET(0x123020D0)
#define MHMOHBECDMG_DFALLEMJALB_OFFSET UNITYSDK_OFFSET(0x1230DAA0)
#define MHMOHBECDMG_DJHADPGOKMD_OFFSET UNITYSDK_OFFSET(0x12302DD0)
#define MHMOHBECDMG_DLECDMFFHEM_OFFSET UNITYSDK_OFFSET(0x1230A7A0)
#define MHMOHBECDMG_DLOGDICJHNN_OFFSET UNITYSDK_OFFSET(0x123079C0)
#define MHMOHBECDMG_DOJCIKKHGCA_OFFSET UNITYSDK_OFFSET(0x12309CB0)
#define MHMOHBECDMG_EECEGJMIKFC_OFFSET UNITYSDK_OFFSET(0x1230E230)
#define MHMOHBECDMG_EKOMPCOBHLG_OFFSET UNITYSDK_OFFSET(0x12303C80)
#define MHMOHBECDMG_EMJFCELNBCP_OFFSET UNITYSDK_OFFSET(0x123079D0)
#define MHMOHBECDMG_ENHCLDGKPKN_OFFSET UNITYSDK_OFFSET(0x1230E4C0)
#define MHMOHBECDMG_ENKCLLEDBJE_OFFSET UNITYSDK_OFFSET(0x123043B0)
#define MHMOHBECDMG_EOGCHKCMKKF_OFFSET UNITYSDK_OFFSET(0x12301EC0)
#define MHMOHBECDMG_FDDFBPGNHCI_OFFSET UNITYSDK_OFFSET(0x12302430)
#define MHMOHBECDMG_FEKAFJGONDE_OFFSET UNITYSDK_OFFSET(0x12301660)
#define MHMOHBECDMG_FEPHEKDFCKC_OFFSET UNITYSDK_OFFSET(0x12306410)
#define MHMOHBECDMG_FFAADFKKFPO_OFFSET UNITYSDK_OFFSET(0x1230AC30)
#define MHMOHBECDMG_FJMIAPIPNKI_OFFSET UNITYSDK_OFFSET(0x123041A0)
#define MHMOHBECDMG_FKJEOPOAEAF_OFFSET UNITYSDK_OFFSET(0x12307C30)
#define MHMOHBECDMG_GBNJNKJLALI_OFFSET UNITYSDK_OFFSET(0x1230A680)
#define MHMOHBECDMG_GDEJEJNGFNH_OFFSET UNITYSDK_OFFSET(0x12301F10)
#define MHMOHBECDMG_GGFPDHBGFIL_OFFSET UNITYSDK_OFFSET(0x1230F7C0)
#define MHMOHBECDMG_GGOBEPCDOHE_OFFSET UNITYSDK_OFFSET(0x12301E40)
#define MHMOHBECDMG_GJBNCNDFALP_OFFSET UNITYSDK_OFFSET(0x123073F0)
#define MHMOHBECDMG_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x123063B0)
#define MHMOHBECDMG_GNGIDAFJBBN_OFFSET UNITYSDK_OFFSET(0x12304FF0)
#define MHMOHBECDMG_GOGLMPENFAF_OFFSET UNITYSDK_OFFSET(0x1230F870)
#define MHMOHBECDMG_GOPBIMELKLB_OFFSET UNITYSDK_OFFSET(0x1230AB60)
#define MHMOHBECDMG_GPDBDGLGJIJ_OFFSET UNITYSDK_OFFSET(0x12308DE0)
#define MHMOHBECDMG_GPGDNNJKMCF_OFFSET UNITYSDK_OFFSET(0x12302800)
#define MHMOHBECDMG_HAGPFEBNFJI_OFFSET UNITYSDK_OFFSET(0x12309680)
#define MHMOHBECDMG_HBHEOHBGKIM_OFFSET UNITYSDK_OFFSET(0x12309E20)
#define MHMOHBECDMG_HBNMNOFPOOF_OFFSET UNITYSDK_OFFSET(0x12302DF0)
#define MHMOHBECDMG_HIOBNNGJKOO_OFFSET UNITYSDK_OFFSET(0x1230A6C0)
#define MHMOHBECDMG_IAKJMHMDKBK_OFFSET UNITYSDK_OFFSET(0x123074D0)
#define MHMOHBECDMG_IDFHPPNNOHH_OFFSET UNITYSDK_OFFSET(0x123033A0)
#define MHMOHBECDMG_IFKLDCPJONK_OFFSET UNITYSDK_OFFSET(0x12307A60)
#define MHMOHBECDMG_IIAGCBLGNNI_OFFSET UNITYSDK_OFFSET(0x123037B0)
#define MHMOHBECDMG_ILJKELBDGKG_OFFSET UNITYSDK_OFFSET(0x123096D0)
#define MHMOHBECDMG_IMFFLEODDHB_OFFSET UNITYSDK_OFFSET(0x1230EBB0)
#define MHMOHBECDMG_JEFADFKDGMN_OFFSET UNITYSDK_OFFSET(0x12305C50)
#define MHMOHBECDMG_JJFHFDBFDJJ_OFFSET UNITYSDK_OFFSET(0x123033F0)
#define MHMOHBECDMG_JKHNNPFAPJH_OFFSET UNITYSDK_OFFSET(0x12306680)
#define MHMOHBECDMG_JMBGGODJEJG_OFFSET UNITYSDK_OFFSET(0x12305ED0)
#define MHMOHBECDMG_KAOBIPEKBFC_OFFSET UNITYSDK_OFFSET(0x123065B0)
#define MHMOHBECDMG_KGLLJNIBMOA_OFFSET UNITYSDK_OFFSET(0x12304670)
#define MHMOHBECDMG_KIPJHHGHJNK_OFFSET UNITYSDK_OFFSET(0x123054F0)
#define MHMOHBECDMG_KJGPGFHCOKO_OFFSET UNITYSDK_OFFSET(0x12307CD0)
#define MHMOHBECDMG_KKHKOMDDIEK_OFFSET UNITYSDK_OFFSET(0x1230F880)
#define MHMOHBECDMG_KOHCMFADLKO_OFFSET UNITYSDK_OFFSET(0x12305AF0)
#define MHMOHBECDMG_KPIBOEOINAG_OFFSET UNITYSDK_OFFSET(0x123029F0)
#define MHMOHBECDMG_LBJADKCOHNH_OFFSET UNITYSDK_OFFSET(0x123058A0)
#define MHMOHBECDMG_LEILPAOFCND_OFFSET UNITYSDK_OFFSET(0x12302C20)
#define MHMOHBECDMG_LMHEEMAAECO_OFFSET UNITYSDK_OFFSET(0x12302440)
#define MHMOHBECDMG_LPKKJGGFJOJ_OFFSET UNITYSDK_OFFSET(0x12307300)
#define MHMOHBECDMG_MDDAIGNIMPC_OFFSET UNITYSDK_OFFSET(0x12302F70)
#define MHMOHBECDMG_MGPLILJONOB_OFFSET UNITYSDK_OFFSET(0x1230EB10)
#define MHMOHBECDMG_MKCOMKFGNIK_OFFSET UNITYSDK_OFFSET(0x1230E180)
#define MHMOHBECDMG_NJBEACPMEPL_OFFSET UNITYSDK_OFFSET(0x1230EC80)
#define MHMOHBECDMG_NKGODCFCOPB_OFFSET UNITYSDK_OFFSET(0x12308EC0)
#define MHMOHBECDMG_NMCAPJFCCJD_OFFSET UNITYSDK_OFFSET(0x12309D60)
#define MHMOHBECDMG_NNMHILDBMMC_OFFSET UNITYSDK_OFFSET(0x123074B0)
#define MHMOHBECDMG_NOHBMHBOFGE_OFFSET UNITYSDK_OFFSET(0x1230E190)
#define MHMOHBECDMG_OAFNBNJDFGC_OFFSET UNITYSDK_OFFSET(0x12305DE0)
#define MHMOHBECDMG_OALAKHAPJAJ_OFFSET UNITYSDK_OFFSET(0x1230B4E0)
#define MHMOHBECDMG_OEGBFGAGNNJ_OFFSET UNITYSDK_OFFSET(0x1230E0D0)
#define MHMOHBECDMG_OEJOIBDICCB_OFFSET UNITYSDK_OFFSET(0x1230FE90)
#define MHMOHBECDMG_OGHAPJDAPJO_OFFSET UNITYSDK_OFFSET(0x1230DF80)
#define MHMOHBECDMG_OGJGLDPKKIL_OFFSET UNITYSDK_OFFSET(0x12308730)
#define MHMOHBECDMG_OHCPIMEFDDH_OFFSET UNITYSDK_OFFSET(0x123021E0)
#define MHMOHBECDMG_OKKCDAPOPFI_OFFSET UNITYSDK_OFFSET(0x12305C40)
#define MHMOHBECDMG_ONSTART_OFFSET UNITYSDK_OFFSET(0x123010F0)
#define MHMOHBECDMG_PCGPMGLLECG_OFFSET UNITYSDK_OFFSET(0x12303800)
#define MHMOHBECDMG_PCNECEBJAKM_OFFSET UNITYSDK_OFFSET(0x12306B70)
#define MHMOHBECDMG_PNLMDAMOBPN_OFFSET UNITYSDK_OFFSET(0x12309830)
#define MHMOHBECDMG__CCTOR_OFFSET UNITYSDK_OFFSET(0x12301500)
#define MHMOHBECDMG__CTOR_OFFSET UNITYSDK_OFFSET(0x12301150)

inline static constexpr unsigned int MHMOHBECDMG_TypeDefinitionIndex = 70979;

class MHMOHBECDMG : public ::MNAGDKLJNFF
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_DPDOMHLKMAJ()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MHMOHBECDMG_TypeDefinitionIndex)->GetStaticField(0xB740);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_ONBLOKNAJEI()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MHMOHBECDMG_TypeDefinitionIndex)->GetStaticField(0xB748);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_DPMBHEMFPDH()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MHMOHBECDMG_TypeDefinitionIndex)->GetStaticField(0xB750);
	}
	static ::System::Boolean* StaticGet_AKGLDFKBIAA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MHMOHBECDMG_TypeDefinitionIndex)->GetStaticField(0xB758);
	}
	static ::System::Int32* StaticGet_AMMJNPIILLN()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MHMOHBECDMG_TypeDefinitionIndex)->GetStaticField(0xB75C);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_ENDBAOAMEEK()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MHMOHBECDMG_TypeDefinitionIndex)->GetStaticField(0xB760);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_MPHPKNOMJKD()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MHMOHBECDMG_TypeDefinitionIndex)->GetStaticField(0xB768);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_GPHCHMPFFEB()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MHMOHBECDMG_TypeDefinitionIndex)->GetStaticField(0xB770);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_CLMBAIMGCOD()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MHMOHBECDMG_TypeDefinitionIndex)->GetStaticField(0xB778);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_PHPOEGAEGNM()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MHMOHBECDMG_TypeDefinitionIndex)->GetStaticField(0xB780);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_BOMHDPPLGDE()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MHMOHBECDMG_TypeDefinitionIndex)->GetStaticField(0xB788);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_PEHMOBPMMAM()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MHMOHBECDMG_TypeDefinitionIndex)->GetStaticField(0xB790);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_KNNHFCJPDOK()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MHMOHBECDMG_TypeDefinitionIndex)->GetStaticField(0xB798);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_LAMNKOKPEJI()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MHMOHBECDMG_TypeDefinitionIndex)->GetStaticField(0xB7A0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_MPLFOAGBDFE()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MHMOHBECDMG_TypeDefinitionIndex)->GetStaticField(0xB7A8);
	}
	::System::Collections::Generic::HashSet_1<::System::Int32>* FIDIENHLKMJ; // 0x18
	::MoleMole::Battle::Entity* ECEPALEPMNB; // 0x20
	::UnityEngine::Transform* FOMFPJPFPKI; // 0x28
	::MoleMole::Battle::Entity* OGDEEFFAAOE; // 0x30
	::FHCHFJMBDOJ* KECCPANBMPN; // 0x38
	::MoleMole::Battle::Entity* ACMMCLKDHIH; // 0x40
	::CNHFCDBGCON* IGPFDOGBKKP; // 0x48
	::ELFKGLIDPKA* OOKOEDDNHLE; // 0x50
	::Foundation::AssetRequestHandle LNGEGDIHKBD; // 0x58
	::UnityEngine::Transform* OGNAMKMCPCC; // 0x78
	::MoleMole::Battle::Entity* KIBODHDBAIP; // 0x80
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* MDAHBPJOKNA; // 0x88
	::AKAIBJAKBOJ* OCKPOJMKLMG; // 0x90
	::System::Collections::Generic::List_1<::FHCHFJMBDOJ*>* GFJDHPGOMFH; // 0x98
	::System::Collections::Generic::Queue_1<::FHCHFJMBDOJ*>* PHFFFBJFOHG; // 0xA0
	::UnityEngine::Transform* JPFBCPKAKLE; // 0xA8
	::UnityEngine::Transform* JAPIGMFLCBO; // 0xB0
	::UnityEngine::Material* ANPLLMFMHJC; // 0xB8
	::UnityEngine::Transform* KFCBIGAMHEP; // 0xC0
	::MoleMole::Battle::Entity* NPJPCJDCADF; // 0xC8
	::System::Threading::CancellationToken FPKDFKMGOGB; // 0xD0
	::UnityEngine::Transform* PLFFFOOFPPM; // 0xD8
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ScreenEffectType>* PHJHJOMCGBP; // 0xE0
	::UnityEngine::Transform* DOCIBDAFOFK; // 0xE8
	::System::Collections::Generic::HashSet_1<::System::Int32>* IPMPJNFLPNK; // 0xF0
	::System::Collections::Generic::List_1<::BBECNJBAMHN*>* KPJCEDBHGIN; // 0xF8
	::UnityEngine::Transform* CJBLBLDKCJG; // 0x100
	::UnityEngine::Animator* HHPMIMGFMEG; // 0x108
	::MoleMole::Battle::Entity* IJEOILHFLMF; // 0x110
	::EMKOOGNPMFI* OFDPCFGFLGA; // 0x118
	::UnityEngine::Transform* FIJHNNHODMA; // 0x120
	::FishingRodController* OHOAGPNJPLH; // 0x128
	::UnityEngine::Transform* FJHIHFOBCGK; // 0x130
	::HKIMKLABPCI* FDHMHGKLEOG; // 0x138
	::UnityEngine::Transform* MKAPEPKOMNK; // 0x140
	::UnityEngine::GameObject* OLPDDLOIHBD; // 0x148
	::UnityEngine::GameObject* EIAFEICKKCL; // 0x150
	::Foundation::AssetPath PDAPKMMJKHH; // 0x158
	::System::Single DDNJMBAKIEN; // 0x168
	::System::Single LDGGNBCDOKF; // 0x16C
	::System::Int32 MNLDCHHMPMH; // 0x170
	::System::Int32 PGBLFILEHIJ; // 0x174
	::System::Single IHEMFPFCKEB; // 0x178
	::System::Single PIJHCKLNIME; // 0x17C
	::System::Int32 LIDHNJLJJAL; // 0x180
	::UnityEngine::Vector3 KMDEEBNBIPA; // 0x184
	::System::Single KLEMFGLAJGJ; // 0x190
	::System::Boolean KOOGANPIKKG; // 0x194
	::System::Boolean PHFHMAFDOHI; // 0x195
	::System::Boolean NIKBLBEBLMB; // 0x196
	::System::Boolean KMGOMCMEDCI; // 0x197
	::System::Int32 NHIINAJNHLF; // 0x198
	::System::Int32 JPIFHCFNGKJ; // 0x19C
	::System::Int32 ILJGPLBINJO; // 0x1A0
	::System::Int32 DKBJGMHIDHA; // 0x1A4
	::System::Int32 OADKPNKPFHG; // 0x1A8
	::MHMOHBECDMG_IDCNAEEINAI CFKIILKEAEC; // 0x1AC
	::System::Single JLNOLFIFJJN; // 0x1B0
	::System::Int32 JHFFICGHKCH; // 0x1B4
	::System::Int32 CAINFKDFHBJ; // 0x1B8
	::System::Int32 CJAFGBILJJD; // 0x1BC
	::System::Boolean MBPEOEOMBDF; // 0x1C0
	::System::Boolean IODFCBGNDLL; // 0x1C1
	::System::Boolean LOHBHGPNHDL; // 0x1C2
	::System::Boolean FIOEAOCGAHO; // 0x1C3
	::System::Int32 MFDGBICCCKP; // 0x1C4
	::System::Int32 IIEOLJOPKBE; // 0x1C8
	::System::UInt32 AJHFHMABCNC; // 0x1CC
	::System::Single IFFKCGEGBDE; // 0x1D0
	::System::Int32 AOLPGOEGBOC; // 0x1D4
	::System::Int32 GLGCAIIHJEB; // 0x1D8
	::System::Int32 CIBGLHHAFKM; // 0x1DC
	::System::Single OPHFMOKPHOH; // 0x1E0
	::MHMOHBECDMG_GHKAAEDAACB FJFGNEKLCLM; // 0x1E4
	::System::Single KPODNHIENFO; // 0x1E8
	::System::Int32 POIPMIOBCHC; // 0x1EC
	::UnityEngine::Vector3 OMCJOGDOLKM; // 0x1F0
	::System::Int32 KHFNKBBGKKO; // 0x1FC
	::System::Int32 ECDOJKBIPCA; // 0x200
	::System::Int32 JHDBEEGKDKA; // 0x204
	::MHMOHBECDMG_NDJIEPCFCIO PGKPKMINFEC; // 0x208
	::MHMOHBECDMG_IOBGMKKOADH DAENEFDFJAC; // 0x20C
	::System::Boolean LLCLBAFPAPO; // 0x22C
	::System::Boolean BGIHOBFPJLE; // 0x22D
	::System::Boolean DKFHCCFPJHC; // 0x22E
	::System::Byte _padding0[0x1];
	::System::Int32 KMIADDBOACG; // 0x230
	::System::Int32 OFFDJAFBHJM; // 0x234
	::System::Int32 NAPBPNHPGMO; // 0x238
	::System::Int32 LCNNMIFFKJI; // 0x23C
	::System::Int32 FMIELHGKGDA; // 0x240
	::UnityEngine::Vector3 GHMBLDNMBLP; // 0x244
	::MHMOHBECDMG_ELJKILJGAIC BKOALPKIGFA; // 0x250
	::MHMOHBECDMG_CIDFIPAOGEC LDOBBKDGHDB; // 0x254
	::System::Int32 HLHJLHJIKII; // 0x258
	::System::Single FLKAJLODDJI; // 0x25C
	::System::Int32 BMKCICFKDJG; // 0x260
	::System::Int32 DAMHIKGFHBO; // 0x264
	::System::Int32 GIHNEINGMHC; // 0x268
	::System::Single NAEHFODIEAH; // 0x26C
	::System::Single EDANMAIMBIN; // 0x270

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHMOHBECDMG__CCTOR_OFFSET))();
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_ONSTART_OFFSET))(this);
	}

	::System::Void FEKAFJGONDE(::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHMOHBECDMG_FEKAFJGONDE_OFFSET))(this, LCEPGOEFNCI);
	}

	::System::Void CEHMLMCHJKM(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_CEHMLMCHJKM_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void EOGCHKCMKKF(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_EOGCHKCMKKF_OFFSET))(this, CCPFNEJPEPE);
	}

	::Cysharp::Threading::Tasks::UniTask GDEJEJNGFNH(::MHMOHBECDMG_GHKAAEDAACB DKMLECFNJDA, ::System::Boolean JDFKDBBKJBI, ::System::Boolean PLLKPHJAIAN, ::System::Single MLOMEBNJCPM, ::UnityEngine::Vector3 OFPKANOIGHM, ::UnityEngine::Vector3 LLJNAFMNGKO)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::MHMOHBECDMG_GHKAAEDAACB, ::System::Boolean, ::System::Boolean, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GDEJEJNGFNH_OFFSET))(this, DKMLECFNJDA, JDFKDBBKJBI, PLLKPHJAIAN, MLOMEBNJCPM, OFPKANOIGHM, LLJNAFMNGKO);
	}

	::Cysharp::Threading::Tasks::UniTask DDNANIBLOBD(::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single PBBLDPMHDEF, ::System::Single HNADDAHLIFJ)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MHMOHBECDMG_DDNANIBLOBD_OFFSET))(this, KGODOGFKCCK, PBBLDPMHDEF, HNADDAHLIFJ);
	}

	::System::Void OHCPIMEFDDH(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MHMOHBECDMG_OHCPIMEFDDH_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void FDDFBPGNHCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_FDDFBPGNHCI_OFFSET))(this);
	}

	::UnityEngine::Vector3 LMHEEMAAECO(::UnityEngine::Vector3 DPMGKOELAAK, ::System::Single NBEGCDAHBFN)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MHMOHBECDMG_LMHEEMAAECO_OFFSET))(this, DPMGKOELAAK, NBEGCDAHBFN);
	}

	::UnityEngine::AnimationCurve* LEILPAOFCND(::MHMOHBECDMG_IDCNAEEINAI NKEKHKDPNKD)
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID, ::MHMOHBECDMG_IDCNAEEINAI))((::PBYTE)hIl2Cpp + MHMOHBECDMG_LEILPAOFCND_OFFSET))(this, NKEKHKDPNKD);
	}

	::UnityEngine::Vector3 DJHADPGOKMD()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_DJHADPGOKMD_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask HBNMNOFPOOF(::System::Int32 LLOOFEFAFLC)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHMOHBECDMG_HBNMNOFPOOF_OFFSET))(this, LLOOFEFAFLC);
	}

	::Cysharp::Threading::Tasks::UniTask AODJGHPMAGA(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MHMOHBECDMG_AODJGHPMAGA_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void MDDAIGNIMPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_MDDAIGNIMPC_OFFSET))(this);
	}

	::System::Void IDFHPPNNOHH(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_IDFHPPNNOHH_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void JJFHFDBFDJJ(::System::Int32 LLOOFEFAFLC, ::System::UInt32 EHDCPAPHGCP, ::System::Boolean CMHAHEFIMEF, ::System::Threading::CancellationTokenSource* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::Boolean, ::System::Threading::CancellationTokenSource*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_JJFHFDBFDJJ_OFFSET))(this, LLOOFEFAFLC, EHDCPAPHGCP, CMHAHEFIMEF, KBOLAOHHOPB);
	}

	::System::Void IIAGCBLGNNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_IIAGCBLGNNI_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData PCGPMGLLECG(::MoleMole::FishCameraConfig HBJOMBHDEDL)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::MoleMole::FishCameraConfig))((::PBYTE)hIl2Cpp + MHMOHBECDMG_PCGPMGLLECG_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void EKOMPCOBHLG(::System::Single DOCBFMMNCBI, ::System::Single OBGNHPKGLKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MHMOHBECDMG_EKOMPCOBHLG_OFFSET))(this, DOCBFMMNCBI, OBGNHPKGLKP);
	}

	::System::Void FJMIAPIPNKI(::System::Single JMOGHKHDPCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MHMOHBECDMG_FJMIAPIPNKI_OFFSET))(this, JMOGHKHDPCP);
	}

	::System::Void KGLLJNIBMOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_KGLLJNIBMOA_OFFSET))(this);
	}

	::System::Void GNGIDAFJBBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GNGIDAFJBBN_OFFSET))(this);
	}

	::System::Void ALKBJELCMKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_ALKBJELCMKD_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData LBJADKCOHNH(::PipelineCamera::WorldBasicCameraData KNIJMGMHKNA, ::PipelineCamera::WorldBasicCameraData GPMPDIGCOMM, ::System::Single FMFNCMCILOL)
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID, ::PipelineCamera::WorldBasicCameraData, ::PipelineCamera::WorldBasicCameraData, ::System::Single))((::PBYTE)hIl2Cpp + MHMOHBECDMG_LBJADKCOHNH_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM, FMFNCMCILOL);
	}

	::BBECNJBAMHN* KOHCMFADLKO()
	{
		return ((::BBECNJBAMHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_KOHCMFADLKO_OFFSET))(this);
	}

	::System::Single OKKCDAPOPFI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_OKKCDAPOPFI_OFFSET))(this);
	}

	::MoleMole::FishPosConfig* JEFADFKDGMN()
	{
		return ((::MoleMole::FishPosConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_JEFADFKDGMN_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask OAFNBNJDFGC(::UnityEngine::Vector3 DPMGKOELAAK)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MHMOHBECDMG_OAFNBNJDFGC_OFFSET))(this, DPMGKOELAAK);
	}

	::System::Void JMBGGODJEJG(::UnityEngine::Vector3 LHCBBLIBCLL, ::UnityEngine::Quaternion AKGLNEIJBMM, ::System::Single GIAPJIJPLND, ::MoleMole::Config::ConfigHollowCameraShake* ELDPBPCJCOM, ::System::Boolean HPJAJLJEOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::MoleMole::Config::ConfigHollowCameraShake*, ::System::Boolean))((::PBYTE)hIl2Cpp + MHMOHBECDMG_JMBGGODJEJG_OFFSET))(this, LHCBBLIBCLL, AKGLNEIJBMM, GIAPJIJPLND, ELDPBPCJCOM, HPJAJLJEOJL);
	}

	::System::Boolean GLGGIJLHOJC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GLGGIJLHOJC_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask FEPHEKDFCKC(::System::Int32 LLOOFEFAFLC)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHMOHBECDMG_FEPHEKDFCKC_OFFSET))(this, LLOOFEFAFLC);
	}

	::Cysharp::Threading::Tasks::UniTask AGBNNBNMGEL(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MHMOHBECDMG_AGBNNBNMGEL_OFFSET))(this, PJDJEOFHLGM);
	}

	::Cysharp::Threading::Tasks::UniTask KAOBIPEKBFC(::System::Single ICKPDFOHHBH)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MHMOHBECDMG_KAOBIPEKBFC_OFFSET))(this, ICKPDFOHHBH);
	}

	::Cysharp::Threading::Tasks::UniTask JKHNNPFAPJH(::UnityEngine::Vector3 OBPAJFMEDLM, ::UnityEngine::Vector3 DLKFGBDLMKG, ::MoleMole::FishMove3DCurve* KGODOGFKCCK, ::System::Single HNADDAHLIFJ, ::System::Boolean LIPPMCMPGFC, ::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::FishMove3DCurve*, ::System::Single, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MHMOHBECDMG_JKHNNPFAPJH_OFFSET))(this, OBPAJFMEDLM, DLKFGBDLMKG, KGODOGFKCCK, HNADDAHLIFJ, LIPPMCMPGFC, PJDJEOFHLGM);
	}

	::System::Void ALELGFMEMHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_ALELGFMEMHA_OFFSET))(this);
	}

	::MoleMole::FishMoveParam* GPGDNNJKMCF()
	{
		return ((::MoleMole::FishMoveParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GPGDNNJKMCF_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask LPKKJGGFJOJ(::MHMOHBECDMG_IDCNAEEINAI NKEKHKDPNKD, ::System::Int32 APDHJAHAHKD)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::MHMOHBECDMG_IDCNAEEINAI, ::System::Int32))((::PBYTE)hIl2Cpp + MHMOHBECDMG_LPKKJGGFJOJ_OFFSET))(this, NKEKHKDPNKD, APDHJAHAHKD);
	}

	::Cysharp::Threading::Tasks::UniTask GJBNCNDFALP(::System::Single NBEGCDAHBFN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GJBNCNDFALP_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Boolean NNMHILDBMMC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_NNMHILDBMMC_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask IAKJMHMDKBK(::System::Int32 LLOOFEFAFLC, ::System::Boolean CMHAHEFIMEF, ::System::Threading::CancellationTokenSource* LOGNENKHEHG, ::System::Boolean JDFKDBBKJBI, ::System::Boolean FBOCMODHOPM, ::System::Boolean JLNCOOBJKAO)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Threading::CancellationTokenSource*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MHMOHBECDMG_IAKJMHMDKBK_OFFSET))(this, LLOOFEFAFLC, CMHAHEFIMEF, LOGNENKHEHG, JDFKDBBKJBI, FBOCMODHOPM, JLNCOOBJKAO);
	}

	::Cysharp::Threading::Tasks::UniTask CCADNEDJCOB(::System::Int32 LLOOFEFAFLC, ::System::Boolean CMHAHEFIMEF, ::System::Threading::CancellationTokenSource* LOGNENKHEHG, ::System::Boolean JDFKDBBKJBI, ::System::Boolean FBOCMODHOPM, ::System::Boolean JLNCOOBJKAO)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Threading::CancellationTokenSource*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MHMOHBECDMG_CCADNEDJCOB_OFFSET))(this, LLOOFEFAFLC, CMHAHEFIMEF, LOGNENKHEHG, JDFKDBBKJBI, FBOCMODHOPM, JLNCOOBJKAO);
	}

	::System::Void CAGBLJFHKCP(::System::Int32 KBKDDKPILKJ, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MHMOHBECDMG_CAGBLJFHKCP_OFFSET))(this, KBKDDKPILKJ, HNKPIJBBEMN);
	}

	::System::Single DLOGDICJHNN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_DLOGDICJHNN_OFFSET))(this);
	}

	::System::Void GGOBEPCDOHE(::PFGAMMFBDPA EBBEDBFHHEI)
	{
		return ((::System::Void(*)(::PVOID, ::PFGAMMFBDPA))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GGOBEPCDOHE_OFFSET))(this, EBBEDBFHHEI);
	}

	::Cysharp::Threading::Tasks::UniTask EMJFCELNBCP()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_EMJFCELNBCP_OFFSET))(this);
	}

	::System::Void IFKLDCPJONK(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_IFKLDCPJONK_OFFSET))(this, GJAIDBBKNBF);
	}

	::Cysharp::Threading::Tasks::UniTask FKJEOPOAEAF()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_FKJEOPOAEAF_OFFSET))(this);
	}

	::System::Void KJGPGFHCOKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_KJGPGFHCOKO_OFFSET))(this);
	}

	::System::Void OGJGLDPKKIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_OGJGLDPKKIL_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask AFMMHIIAPPM()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_AFMMHIIAPPM_OFFSET))(this);
	}

	::System::Void GPDBDGLGJIJ(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GPDBDGLGJIJ_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void NKGODCFCOPB(::System::String* GJAIDBBKNBF, ::MoleMole::Config::ScreenEffectType JECHJIDHEIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Config::ScreenEffectType))((::PBYTE)hIl2Cpp + MHMOHBECDMG_NKGODCFCOPB_OFFSET))(this, GJAIDBBKNBF, JECHJIDHEIL);
	}

	::System::Void AFFANHLOJGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_AFFANHLOJGF_OFFSET))(this);
	}

	::System::Void HAGPFEBNFJI(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_HAGPFEBNFJI_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void ILJKELBDGKG(::PFGAMMFBDPA EBBEDBFHHEI, ::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::PFGAMMFBDPA, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_ILJKELBDGKG_OFFSET))(this, EBBEDBFHHEI, GLOKBHBFPLB);
	}

	::System::Void PNLMDAMOBPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_PNLMDAMOBPN_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask DOJCIKKHGCA(::System::Int32 LLOOFEFAFLC)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHMOHBECDMG_DOJCIKKHGCA_OFFSET))(this, LLOOFEFAFLC);
	}

	::UnityEngine::GameObject* ENKCLLEDBJE()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_ENKCLLEDBJE_OFFSET))(this);
	}

	::System::Void NMCAPJFCCJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_NMCAPJFCCJD_OFFSET))(this);
	}

	::System::Void HBHEOHBGKIM(::MoleMole::Battle::Entity* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_HBHEOHBGKIM_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Boolean GBNJNKJLALI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GBNJNKJLALI_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::BBECNJBAMHN*>* HIOBNNGJKOO()
	{
		return ((::System::Collections::Generic::List_1<::BBECNJBAMHN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_HIOBNNGJKOO_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask AJNNAGKAGJP(::System::Boolean PLLKPHJAIAN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MHMOHBECDMG_AJNNAGKAGJP_OFFSET))(this, PLLKPHJAIAN);
	}

	::System::Void DLECDMFFHEM(::UnityEngine::Transform* PNMMNDFPELC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_DLECDMFFHEM_OFFSET))(this, PNMMNDFPELC);
	}

	::Cysharp::Threading::Tasks::UniTask GOPBIMELKLB(::UnityEngine::Vector3 DPMGKOELAAK)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GOPBIMELKLB_OFFSET))(this, DPMGKOELAAK);
	}

	::System::Void FFAADFKKFPO(::POADKOAPIHD NBEGCDAHBFN, ::System::Single OCHIPOLFGBG, ::System::Single CLIFAEEPJHG)
	{
		return ((::System::Void(*)(::PVOID, ::POADKOAPIHD, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MHMOHBECDMG_FFAADFKKFPO_OFFSET))(this, NBEGCDAHBFN, OCHIPOLFGBG, CLIFAEEPJHG);
	}

	::System::Void BCDLFIBCBIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_BCDLFIBCBIJ_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> OGHAPJDAPJO(::MoleMole::FishCameraConfig KPKGKADJLOD, ::MoleMole::Config::ConfigHollowCameraShake* ELDPBPCJCOM, ::System::Single MFEFBFPMPHL)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::MoleMole::FishCameraConfig, ::MoleMole::Config::ConfigHollowCameraShake*, ::System::Single))((::PBYTE)hIl2Cpp + MHMOHBECDMG_OGHAPJDAPJO_OFFSET))(this, KPKGKADJLOD, ELDPBPCJCOM, MFEFBFPMPHL);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> OEGBFGAGNNJ()
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_OEGBFGAGNNJ_OFFSET))(this);
	}

	::System::Void AJPAMFGNBDH(::System::Int32 KBKDDKPILKJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHMOHBECDMG_AJPAMFGNBDH_OFFSET))(this, KBKDDKPILKJ);
	}

	::System::Void PCNECEBJAKM(::UnityEngine::Transform* MGCHIPOCFEC, ::UnityEngine::Transform* PLKLDCKINMA, ::System::Single PGABPALCBDF, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MHMOHBECDMG_PCNECEBJAKM_OFFSET))(this, MGCHIPOCFEC, PLKLDCKINMA, PGABPALCBDF, JIFKLPMPILA);
	}

	::System::Boolean MKCOMKFGNIK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_MKCOMKFGNIK_OFFSET))(this);
	}

	::System::Void DFALLEMJALB(::System::Int32 KBKDDKPILKJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHMOHBECDMG_DFALLEMJALB_OFFSET))(this, KBKDDKPILKJ);
	}

	::UnityEngine::Vector3 KPIBOEOINAG(::MHMOHBECDMG_ELJKILJGAIC OEAPJIKDNPH)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::MHMOHBECDMG_ELJKILJGAIC))((::PBYTE)hIl2Cpp + MHMOHBECDMG_KPIBOEOINAG_OFFSET))(this, OEAPJIKDNPH);
	}

	::Cysharp::Threading::Tasks::UniTask NOHBMHBOFGE()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_NOHBMHBOFGE_OFFSET))(this);
	}

	::System::Void EECEGJMIKFC(::System::Int32 KBKDDKPILKJ, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MHMOHBECDMG_EECEGJMIKFC_OFFSET))(this, KBKDDKPILKJ, HNKPIJBBEMN);
	}

	::Cysharp::Threading::Tasks::UniTask ENHCLDGKPKN(::System::Int32 LLOOFEFAFLC)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHMOHBECDMG_ENHCLDGKPKN_OFFSET))(this, LLOOFEFAFLC);
	}

	::System::Void CJLOOHKKGFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_CJLOOHKKGFD_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask MGPLILJONOB()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_MGPLILJONOB_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask IMFFLEODDHB(::System::Int32 LLOOFEFAFLC)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHMOHBECDMG_IMFFLEODDHB_OFFSET))(this, LLOOFEFAFLC);
	}

	::System::Boolean AJNDJDPDDAO(::HOLGBFDFEOB* HBJOMBHDEDL, ::POADKOAPIHD NBEGCDAHBFN, ::System::Single OCHIPOLFGBG, ::System::Single CLIFAEEPJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::HOLGBFDFEOB*, ::POADKOAPIHD, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MHMOHBECDMG_AJNDJDPDDAO_OFFSET))(this, HBJOMBHDEDL, NBEGCDAHBFN, OCHIPOLFGBG, CLIFAEEPJHG);
	}

	::System::Void NJBEACPMEPL(::System::Single PPCIKOPGFAC, ::System::Single GDLCGDKLACM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MHMOHBECDMG_NJBEACPMEPL_OFFSET))(this, PPCIKOPGFAC, GDLCGDKLACM);
	}

	::Cysharp::Threading::Tasks::UniTask GGFPDHBGFIL(::System::Threading::CancellationTokenSource* LOGNENKHEHG, ::System::Boolean JDFKDBBKJBI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationTokenSource*, ::System::Boolean))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GGFPDHBGFIL_OFFSET))(this, LOGNENKHEHG, JDFKDBBKJBI);
	}

	::FHCHFJMBDOJ* GOGLMPENFAF()
	{
		return ((::FHCHFJMBDOJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_GOGLMPENFAF_OFFSET))(this);
	}

	::System::Void KIPJHHGHJNK(::MoleMole::Battle::Entity* FLACDNALMCJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_KIPJHHGHJNK_OFFSET))(this, FLACDNALMCJ);
	}

	::ELFKGLIDPKA* KKHKOMDDIEK()
	{
		return ((::ELFKGLIDPKA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_KKHKOMDDIEK_OFFSET))(this);
	}

	::System::Void APNMGAMHLNK(::System::Int32 LLOOFEFAFLC, ::System::Boolean CMHAHEFIMEF, ::System::Threading::CancellationTokenSource* LOGNENKHEHG, ::System::Action_1<::System::Boolean>* ODLOLNKMBLE, ::System::Boolean MKLNLNLMEOB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Threading::CancellationTokenSource*, ::System::Action_1<::System::Boolean>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MHMOHBECDMG_APNMGAMHLNK_OFFSET))(this, LLOOFEFAFLC, CMHAHEFIMEF, LOGNENKHEHG, ODLOLNKMBLE, MKLNLNLMEOB);
	}

	::System::Boolean OALAKHAPJAJ(::HOLGBFDFEOB* HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::HOLGBFDFEOB*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_OALAKHAPJAJ_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void OEJOIBDICCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_OEJOIBDICCB_OFFSET))(this);
	}
};
