#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGFCCIMNMEC.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/EFGPOLHKDPG.h"
#include "unitysdk/FNLDPCMJPOK.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/HIENHCNANEK.h"
#include "unitysdk/KKAFMBNMMHM.h"
#include "unitysdk/MoleMole/Config/SceneConfigRuntimeDataArea.h"
#include "unitysdk/ONAIHJKBKLF.h"
#include "unitysdk/PFGAMMFBDPA.h"
#include "unitysdk/PKIBFJGHMOE.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/DKBHIPOBIJC.h"
#include "unitysdk/EJONAFANPKF.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CDLECDDFGOF;
class CLGGGHGPCOK;
class FAJMPCJJGKO;
class HEELKCKELCC;
class HMFKLNIKKFM;
namespace MoleMole { class UIUrbanMapPointWidgetContext; }
namespace MoleMole { class UIUrbanMapTipsWidgetContext; }
namespace MoleMole { class UIUrbanMapTrackLineWidgetContext; }
namespace MoleMole { class UIUrbanMapTrackLineWidgetController; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture2D; }
template <typename T1, typename T2> class OGOAMIOBJKF_2;
template <typename T> class GANPOKIFOBM_1;
template <typename T> class IGGCHNBOLLA_1;
template <typename T> class KNKGFOKEBLI_1;
template <typename T> class OCHHBBEMLEH_1;
template <typename T> class PGMHFOFPNIN_1;

#define HHJGBEGMEDO_ACFEFGCGGDK_OFFSET UNITYSDK_OFFSET(0x178C2060)
#define HHJGBEGMEDO_ACIOBDJFAON_OFFSET UNITYSDK_OFFSET(0x178C5500)
#define HHJGBEGMEDO_AJKADHCOOBF_OFFSET UNITYSDK_OFFSET(0x178C6040)
#define HHJGBEGMEDO_APNOPDLLKKA_1_OFFSET UNITYSDK_OFFSET(0x178C8EB0)
#define HHJGBEGMEDO_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x178C4310)
#define HHJGBEGMEDO_BNOOOOLAAHN_OFFSET UNITYSDK_OFFSET(0x178C03E0)
#define HHJGBEGMEDO_CGIAPNAKGFH_OFFSET UNITYSDK_OFFSET(0x178C45E0)
#define HHJGBEGMEDO_CLPJEIKOCIK_OFFSET UNITYSDK_OFFSET(0x178C2110)
#define HHJGBEGMEDO_CMPHLJJKEPL_OFFSET UNITYSDK_OFFSET(0x178C4C40)
#define HHJGBEGMEDO_CONGHAHABFI_OFFSET UNITYSDK_OFFSET(0x178C6BF0)
#define HHJGBEGMEDO_DCCBLLPNFDG_OFFSET UNITYSDK_OFFSET(0x178BDF30)
#define HHJGBEGMEDO_DDPLFLFLKKC_OFFSET UNITYSDK_OFFSET(0x178C4280)
#define HHJGBEGMEDO_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x178C23B0)
#define HHJGBEGMEDO_DHPHBJBJOGF_OFFSET UNITYSDK_OFFSET(0x178C1920)
#define HHJGBEGMEDO_DMEKAOLLBIK_OFFSET UNITYSDK_OFFSET(0x178C91A0)
#define HHJGBEGMEDO_DOAIGNKIOOA_OFFSET UNITYSDK_OFFSET(0x178C0470)
#define HHJGBEGMEDO_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x178BD9D0)
#define HHJGBEGMEDO_ELPDBMEJHAD_OFFSET UNITYSDK_OFFSET(0x178C2440)
#define HHJGBEGMEDO_FAEKFHEMPCG_OFFSET UNITYSDK_OFFSET(0x178C4060)
#define HHJGBEGMEDO_FECGOPPDJKO_OFFSET UNITYSDK_OFFSET(0x178C41C0)
#define HHJGBEGMEDO_FFJJOBCGDFA_OFFSET UNITYSDK_OFFSET(0x178C6630)
#define HHJGBEGMEDO_FGABMHOIFAO_OFFSET UNITYSDK_OFFSET(0x178BD860)
#define HHJGBEGMEDO_FGGGCGHCOBN_OFFSET UNITYSDK_OFFSET(0x178C46B0)
#define HHJGBEGMEDO_FHMNNMEMDLJ_OFFSET UNITYSDK_OFFSET(0x178C8A60)
#define HHJGBEGMEDO_GACMGFLCDBA_OFFSET UNITYSDK_OFFSET(0x178C4150)
#define HHJGBEGMEDO_GFBPNDMFIME_OFFSET UNITYSDK_OFFSET(0x178C7B30)
#define HHJGBEGMEDO_GIBGOLCABGH_OFFSET UNITYSDK_OFFSET(0x178C5220)
#define HHJGBEGMEDO_GKGKKJEGEOF_OFFSET UNITYSDK_OFFSET(0x178BD120)
#define HHJGBEGMEDO_HGMBLJFBLLD_OFFSET UNITYSDK_OFFSET(0x178C4390)
#define HHJGBEGMEDO_HHKGKMBJKLK_OFFSET UNITYSDK_OFFSET(0x178C1260)
#define HHJGBEGMEDO_HJLGLPNKFMK_OFFSET UNITYSDK_OFFSET(0x178BD790)
#define HHJGBEGMEDO_HKGBPAMNILI_OFFSET UNITYSDK_OFFSET(0x178C30B0)
#define HHJGBEGMEDO_IBPNMDIHELE_OFFSET UNITYSDK_OFFSET(0x178C6910)
#define HHJGBEGMEDO_JFDKMAEEMLK_OFFSET UNITYSDK_OFFSET(0x178C65B0)
#define HHJGBEGMEDO_JLKJAOJDCFE_OFFSET UNITYSDK_OFFSET(0x178BF5C0)
#define HHJGBEGMEDO_KGEFGEBEAAC_OFFSET UNITYSDK_OFFSET(0x178C1100)
#define HHJGBEGMEDO_KIEOOHLEIPJ_OFFSET UNITYSDK_OFFSET(0x178C6EE0)
#define HHJGBEGMEDO_KPJAGMPNFGL_OFFSET UNITYSDK_OFFSET(0x178BE910)
#define HHJGBEGMEDO_LBKGCCPLNEI_OFFSET UNITYSDK_OFFSET(0x178C4880)
#define HHJGBEGMEDO_LGBIGEAOHLB_OFFSET UNITYSDK_OFFSET(0x178BF9C0)
#define HHJGBEGMEDO_MAFNKOAICBJ_OFFSET UNITYSDK_OFFSET(0x178C4A20)
#define HHJGBEGMEDO_MENHBOJEKAH_OFFSET UNITYSDK_OFFSET(0x178C2EA0)
#define HHJGBEGMEDO_MHOMJDGMCPI_OFFSET UNITYSDK_OFFSET(0x178C3CE0)
#define HHJGBEGMEDO_MJOKBJODFNO_OFFSET UNITYSDK_OFFSET(0x178C89E0)
#define HHJGBEGMEDO_MLGOLEBLDCA_OFFSET UNITYSDK_OFFSET(0x178C66D0)
#define HHJGBEGMEDO_MLHIGIBNHOE_OFFSET UNITYSDK_OFFSET(0x178C6B40)
#define HHJGBEGMEDO_NCDGEGFOHMI_OFFSET UNITYSDK_OFFSET(0x178C8960)
#define HHJGBEGMEDO_NEAHHAJGBGJ_OFFSET UNITYSDK_OFFSET(0x178C54E0)
#define HHJGBEGMEDO_NJNDMJOODPM_OFFSET UNITYSDK_OFFSET(0x178BF710)
#define HHJGBEGMEDO_NMNEINPKPIJ_OFFSET UNITYSDK_OFFSET(0x178C6F50)
#define HHJGBEGMEDO_OAEKIDKIHIL_OFFSET UNITYSDK_OFFSET(0x178BF560)
#define HHJGBEGMEDO_ODHGEFDCMPN_OFFSET UNITYSDK_OFFSET(0x178BF690)
#define HHJGBEGMEDO_ODOKPHOLHGN_OFFSET UNITYSDK_OFFSET(0x178C2330)
#define HHJGBEGMEDO_OELMAKJFMOK_OFFSET UNITYSDK_OFFSET(0x178C0F00)
#define HHJGBEGMEDO_OGMJDCEJCPA_OFFSET UNITYSDK_OFFSET(0x178C40E0)
#define HHJGBEGMEDO_OJHJIIGDJPF_OFFSET UNITYSDK_OFFSET(0x178C22C0)
#define HHJGBEGMEDO_PEEJAFGOMLL_OFFSET UNITYSDK_OFFSET(0x178C4F80)
#define HHJGBEGMEDO_PFHMCGLMPHB_OFFSET UNITYSDK_OFFSET(0x178C7860)
#define HHJGBEGMEDO_PJMKPMFLKEE_OFFSET UNITYSDK_OFFSET(0x178C3910)
#define HHJGBEGMEDO_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x178BB140)
#define HHJGBEGMEDO_PODLICLFKKA_OFFSET UNITYSDK_OFFSET(0x178C6A10)
#define HHJGBEGMEDO_POFJMKMMFGC_OFFSET UNITYSDK_OFFSET(0x178BF920)
#define HHJGBEGMEDO__CCTOR_OFFSET UNITYSDK_OFFSET(0x178BF470)
#define HHJGBEGMEDO__CTOR_OFFSET UNITYSDK_OFFSET(0x178BEF80)

inline static constexpr unsigned int HHJGBEGMEDO_TypeDefinitionIndex = 92940;

class HHJGBEGMEDO : public ::DPIOKDHLOJJ
{
public:
	static ::System::String** StaticGet_IINCOLHLBIP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HHJGBEGMEDO_TypeDefinitionIndex)->GetStaticField(0x38A10);
	}
	static ::System::String** StaticGet_LODCGBHLNLL()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HHJGBEGMEDO_TypeDefinitionIndex)->GetStaticField(0x38A18);
	}
	static ::System::String** StaticGet_GHNJINEDBEA()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HHJGBEGMEDO_TypeDefinitionIndex)->GetStaticField(0x38A20);
	}
	static ::System::String** StaticGet_FEGCJPDFNCJ()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HHJGBEGMEDO_TypeDefinitionIndex)->GetStaticField(0x38A28);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_BMDLKGDIKFD()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HHJGBEGMEDO_TypeDefinitionIndex)->GetStaticField(0xCC30);
	}
	static ::System::Int32* StaticGet_IPLNIPHIHLC()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HHJGBEGMEDO_TypeDefinitionIndex)->GetStaticField(0xCC38);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_NOMBOJPGAIK()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HHJGBEGMEDO_TypeDefinitionIndex)->GetStaticField(0xCC40);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_GPOAGJMAPJE()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HHJGBEGMEDO_TypeDefinitionIndex)->GetStaticField(0xCC48);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_IKDFGPNLGHL()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HHJGBEGMEDO_TypeDefinitionIndex)->GetStaticField(0xCC50);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_ADNCAKLFBIJ()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HHJGBEGMEDO_TypeDefinitionIndex)->GetStaticField(0xCC58);
	}
	// static const ::System::Single JBGDBHOMOHI; // 0x0
	::CDLECDDFGOF* FPKGMHIPIEB; // 0x50
	::PGMHFOFPNIN_1<::System::Boolean>* NLIOMOLAGDI; // 0x58
	::PGMHFOFPNIN_1<::System::Boolean>* OACKKEBPIEI; // 0x60
	::GANPOKIFOBM_1<::KKAFMBNMMHM>* BIKPJFOIOLK; // 0x68
	::System::Collections::Generic::HashSet_1<::System::Int32>* COBEIKMMNEB; // 0x70
	::OGOAMIOBJKF_2<::System::UInt64, ::System::Collections::Generic::List_1<::UnityEngine::Bounds>*>* CMEOKACBMED; // 0x78
	::System::Collections::Generic::List_1<::PFGAMMFBDPA>* JLDMDDNPHBB; // 0x80
	::PGMHFOFPNIN_1<::System::Boolean>* BICHAJJKADJ; // 0x88
	::PGMHFOFPNIN_1<::MoleMole::UIUrbanMapTipsWidgetContext*>* CKBOMHMGDEE; // 0x90
	::PGMHFOFPNIN_1<::UnityEngine::Vector2>* JGKIKGMFIHI; // 0x98
	::UnityEngine::Material* COCEKLCMCIP; // 0xA0
	::PGMHFOFPNIN_1<::System::Boolean>* ECCAHKIIOLF; // 0xA8
	::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapPointWidgetContext*>* CIHOHKDBNHC; // 0xB0
	::IGGCHNBOLLA_1<::MoleMole::UIUrbanMapPointWidgetContext*>* PLPPHCPJBAH; // 0xB8
	::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapTrackLineWidgetController*>* ODJAJFJPOMA; // 0xC0
	::PGMHFOFPNIN_1<::System::Boolean>* LDHNAGJHLGJ; // 0xC8
	::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapTrackLineWidgetContext*>* KDKIJMBHLMB; // 0xD0
	::UnityEngine::Material* MDLLHGNPNKG; // 0xD8
	::IGGCHNBOLLA_1<::MoleMole::UIUrbanMapTrackLineWidgetContext*>* NDJJAOHBFDF; // 0xE0
	::KNKGFOKEBLI_1<::MoleMole::UIUrbanMapPointWidgetContext*>* OAEMPFDHKCL; // 0xE8
	::System::Collections::Generic::List_1<::System::Object*>* FMLOOCKHBHN; // 0xF0
	::System::Comparison_1<::MoleMole::UIUrbanMapPointWidgetContext*>* BFIMDIBKODE; // 0xF8
	::OCHHBBEMLEH_1<::UnityEngine::Texture2D*>* LGBPICAIMAM; // 0x100
	::GANPOKIFOBM_1<::UnityEngine::Rect>* DPDEKIDDAGM; // 0x108
	::PKIBFJGHMOE NKIHLFEBKND; // 0x110
	::System::Threading::CancellationTokenSource* MBNLHBMMIJF; // 0x120
	::System::Collections::Generic::List_1<::MoleMole::Config::SceneConfigRuntimeDataArea>* LDOFKBGCHFL; // 0x128
	::PGMHFOFPNIN_1<::System::Boolean>* OOEOPJHADGG; // 0x130
	::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapPointWidgetContext*>* HHBAEGMFPHK; // 0x138
	::IGGCHNBOLLA_1<::System::Object*>* GPPGELAICLJ; // 0x140
	::GANPOKIFOBM_1<::FNLDPCMJPOK>* EONIPJHAFLF; // 0x148
	::PGMHFOFPNIN_1<::System::Boolean>* MBMOAEBCNAC; // 0x150
	::System::Collections::Generic::List_1<::AGFCCIMNMEC>* BFGGDILGHGH; // 0x158
	::GANPOKIFOBM_1<::Foundation::AssetPath>* IJHCGBEHEGL; // 0x160
	::GANPOKIFOBM_1<::EFGPOLHKDPG>* FCNJCNHNOGJ; // 0x168
	::IGGCHNBOLLA_1<::MoleMole::UIUrbanMapPointWidgetContext*>* DNDLGPLGNJB; // 0x170
	::System::Collections::Generic::List_1<::ONAIHJKBKLF>* JLDJNMIPCOK; // 0x178
	::PGMHFOFPNIN_1<::System::Boolean>* JIGFEFEBNDB; // 0x180
	::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapTrackLineWidgetContext*>* BMDIKDJLMND; // 0x188
	::PGMHFOFPNIN_1<::System::Boolean>* OFAGNEGOADA; // 0x190
	::GANPOKIFOBM_1<::UnityEngine::Vector2>* HFHFPEDOCEF; // 0x198
	::UnityEngine::Color CEJAHCFLMJH; // 0x1A0
	::System::Single ILAPGBDGIPG; // 0x1B0
	::HIENHCNANEK HADCDKLHBIG; // 0x1B4
	::UnityEngine::Vector2 BKMICKLHAIO; // 0x1B8
	::System::Single KPFLIAABOMO; // 0x1C0
	::System::Single GKJLLNDHEDB; // 0x1C4
	::UnityEngine::Vector2 MCKNFPKHANC; // 0x1C8
	::System::Boolean FEBIEGNMIMH; // 0x1D0
	::System::Boolean MPIBCFCHDJO; // 0x1D1
	::System::Boolean MHCBMDENKME; // 0x1D2
	::System::Boolean ADKKCHKJJNO; // 0x1D3

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HHJGBEGMEDO__CCTOR_OFFSET))();
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapTrackLineWidgetContext*>* OAEKIDKIHIL()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::UIUrbanMapTrackLineWidgetContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_OAEKIDKIHIL_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapTrackLineWidgetContext*>*> JLKJAOJDCFE()
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapTrackLineWidgetContext*>*>(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_JLKJAOJDCFE_OFFSET))(this);
	}

	::System::Void ODHGEFDCMPN(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_ODHGEFDCMPN_OFFSET))(this, JKPKOLGAMFD);
	}

	::Cysharp::Threading::Tasks::UniTask POFJMKMMFGC()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_POFJMKMMFGC_OFFSET))(this);
	}

	::System::Boolean LGBIGEAOHLB(::MoleMole::UIUrbanMapPointWidgetContext* JFOCNGJBBPF, ::System::Boolean DJCNAPENMGL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIUrbanMapPointWidgetContext*, ::System::Boolean))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_LGBIGEAOHLB_OFFSET))(this, JFOCNGJBBPF, DJCNAPENMGL);
	}

	::System::Void FGABMHOIFAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_FGABMHOIFAO_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask BNOOOOLAAHN()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_BNOOOOLAAHN_OFFSET))(this);
	}

	::System::Void DOAIGNKIOOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_DOAIGNKIOOA_OFFSET))(this);
	}

	::System::Void KGEFGEBEAAC(::System::String* ICHPMAKFIKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_KGEFGEBEAAC_OFFSET))(this, ICHPMAKFIKA);
	}

	::System::Void HHKGKMBJKLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_HHKGKMBJKLK_OFFSET))(this);
	}

	::System::Void DHPHBJBJOGF(::System::String* PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_DHPHBJBJOGF_OFFSET))(this, PHMDHAPANBN);
	}

	::Cysharp::Threading::Tasks::UniTask ACFEFGCGGDK()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_ACFEFGCGGDK_OFFSET))(this);
	}

	static ::System::Boolean CLPJEIKOCIK()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + HHJGBEGMEDO_CLPJEIKOCIK_OFFSET))();
	}

	::System::Void OJHJIIGDJPF(::System::Boolean HMHGDJJCJCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_OJHJIIGDJPF_OFFSET))(this, HMHGDJJCJCA);
	}

	::System::Void ODOKPHOLHGN(::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_ODOKPHOLHGN_OFFSET))(this, HFNJIODCBFM);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_DGOPHPDMBAJ_OFFSET))(this);
	}

	::HEELKCKELCC* OELMAKJFMOK(::System::Int32 KIIBMJHNODP)
	{
		return ((::HEELKCKELCC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_OELMAKJFMOK_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Void GKGKKJEGEOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_GKGKKJEGEOF_OFFSET))(this);
	}

	::System::Void ELPDBMEJHAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_ELPDBMEJHAD_OFFSET))(this);
	}

	::System::Void MHOMJDGMCPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_MHOMJDGMCPI_OFFSET))(this);
	}

	::System::Void NJNDMJOODPM(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_NJNDMJOODPM_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void GACMGFLCDBA(::System::Boolean EPNAMAKLGFC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_GACMGFLCDBA_OFFSET))(this, EPNAMAKLGFC);
	}

	::System::Void FECGOPPDJKO(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_FECGOPPDJKO_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void DDPLFLFLKKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_DDPLFLFLKKC_OFFSET))(this);
	}

	::System::Void KPJAGMPNFGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_KPJAGMPNFGL_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Boolean HGMBLJFBLLD(::System::String* ICHPMAKFIKA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_HGMBLJFBLLD_OFFSET))(this, ICHPMAKFIKA);
	}

	::Cysharp::Threading::Tasks::UniTask CGIAPNAKGFH()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_CGIAPNAKGFH_OFFSET))(this);
	}

	::System::Boolean PJMKPMFLKEE(::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Int32 JBBBJHEDGJC)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_PJMKPMFLKEE_OFFSET))(this, LHCBBLIBCLL, JBBBJHEDGJC);
	}

	::System::Void FGGGCGHCOBN(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_FGGGCGHCOBN_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void LBKGCCPLNEI(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_LBKGCCPLNEI_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MAFNKOAICBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_MAFNKOAICBJ_OFFSET))(this);
	}

	::System::Void DCCBLLPNFDG(::HIENHCNANEK FECHPALGKCO)
	{
		return ((::System::Void(*)(::PVOID, ::HIENHCNANEK))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_DCCBLLPNFDG_OFFSET))(this, FECHPALGKCO);
	}

	::System::Boolean CMPHLJJKEPL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_CMPHLJJKEPL_OFFSET))(this);
	}

	static ::System::Int32 PEEJAFGOMLL(::MoleMole::UIUrbanMapPointWidgetContext* CLNKAKKJGIA, ::MoleMole::UIUrbanMapPointWidgetContext* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::MoleMole::UIUrbanMapPointWidgetContext*, ::MoleMole::UIUrbanMapPointWidgetContext*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_PEEJAFGOMLL_OFFSET))(CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapTrackLineWidgetContext*>* GIBGOLCABGH()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::UIUrbanMapTrackLineWidgetContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_GIBGOLCABGH_OFFSET))(this);
	}

	::Foundation::AssetPath JFDKMAEEMLK()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_JFDKMAEEMLK_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask FFJJOBCGDFA()
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_FFJJOBCGDFA_OFFSET))(this);
	}

	::System::Void FAEKFHEMPCG(::System::Boolean HMHGDJJCJCA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_FAEKFHEMPCG_OFFSET))(this, HMHGDJJCJCA);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid OGMJDCEJCPA()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_OGMJDCEJCPA_OFFSET))(this);
	}

	::System::Boolean MLGOLEBLDCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_MLGOLEBLDCA_OFFSET))(this);
	}

	::System::Boolean IBPNMDIHELE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_IBPNMDIHELE_OFFSET))(this);
	}

	::System::Void PODLICLFKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_PODLICLFKKA_OFFSET))(this);
	}

	::System::Boolean MENHBOJEKAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_MENHBOJEKAH_OFFSET))(this);
	}

	::System::Boolean MLHIGIBNHOE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_MLHIGIBNHOE_OFFSET))(this);
	}

	::FAJMPCJJGKO* HJLGLPNKFMK()
	{
		return ((::FAJMPCJJGKO*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_HJLGLPNKFMK_OFFSET))(this);
	}

	::System::Void HKGBPAMNILI(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_HKGBPAMNILI_OFFSET))(this, NPEBDKCKMOI);
	}

	::HEELKCKELCC* CONGHAHABFI(::EJONAFANPKF FCHGCOHPANN)
	{
		return ((::HEELKCKELCC*(*)(::PVOID, ::EJONAFANPKF))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_CONGHAHABFI_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Void AJKADHCOOBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_AJKADHCOOBF_OFFSET))(this);
	}

	::System::Boolean KIEOOHLEIPJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_KIEOOHLEIPJ_OFFSET))(this);
	}

	::System::Void NMNEINPKPIJ(::DKBHIPOBIJC& MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_NMNEINPKPIJ_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void GFBPNDMFIME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_GFBPNDMFIME_OFFSET))(this);
	}

	::System::Void NCDGEGFOHMI(::System::Boolean MAHLAIKMFCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_NCDGEGFOHMI_OFFSET))(this, MAHLAIKMFCF);
	}

	::System::Void ACIOBDJFAON(::CLGGGHGPCOK* AHGPCKCHAKB)
	{
		return ((::System::Void(*)(::PVOID, ::CLGGGHGPCOK*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_ACIOBDJFAON_OFFSET))(this, AHGPCKCHAKB);
	}

	::System::Void MJOKBJODFNO(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_MJOKBJODFNO_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void PFHMCGLMPHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_PFHMCGLMPHB_OFFSET))(this);
	}

	::System::Boolean NEAHHAJGBGJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_NEAHHAJGBGJ_OFFSET))(this);
	}

	::System::Void FHMNNMEMDLJ(::MoleMole::UIUrbanMapTipsWidgetContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapTipsWidgetContext*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_FHMNNMEMDLJ_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void APNOPDLLKKA_1(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_APNOPDLLKKA_1_OFFSET))(this, JIFKLPMPILA);
	}

	::Cysharp::Threading::Tasks::UniTask DMEKAOLLBIK(::CLGGGHGPCOK* AHGPCKCHAKB)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::CLGGGHGPCOK*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_DMEKAOLLBIK_OFFSET))(this, AHGPCKCHAKB);
	}
};
