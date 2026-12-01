#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBOAOHIMFCD.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/DGMDHFOLJIA.h"
#include "unitysdk/DMNKAMLJLCN.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/HEBFCKADFLD.h"
#include "unitysdk/KGJPKBBGKGB.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/GNOOMMCNMIJ.h"
#include "unitysdk/System/ValueTuple_2.h"

class CODCMHOKHIF;
class DNINAGBJGHK_IGLLJEGKLJM;
class FKFLFHJLFHI;
class GFFEFNKBLHH;
class GIILENINLEO;
class JMLDHIKLPKB;
class LCNOKPIKJGM;
class PEAGKFNEMCH;
namespace MoleMole { class UISummerTideTreasureSellingPageController; }
namespace MoleMole { class UISummerTideTreasureSellingResultDialogPopWindowController; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Transform; }
template <typename T> class KNKGFOKEBLI_1;
template <typename T> class PGMHFOFPNIN_1;

#define DNINAGBJGHK_AFFLCIDAFGP_OFFSET UNITYSDK_OFFSET(0x1C558BC0)
#define DNINAGBJGHK_AFMMHIIAPPM_OFFSET UNITYSDK_OFFSET(0x1C552CE0)
#define DNINAGBJGHK_ANKJLEOPPLN_OFFSET UNITYSDK_OFFSET(0x1C560C20)
#define DNINAGBJGHK_BLCICIBHIME_OFFSET UNITYSDK_OFFSET(0x1C558360)
#define DNINAGBJGHK_BNBPHGEOBKF_OFFSET UNITYSDK_OFFSET(0x1C55F770)
#define DNINAGBJGHK_CGPAKDDKOEF_OFFSET UNITYSDK_OFFSET(0x1C550F20)
#define DNINAGBJGHK_DAJLGLMPJPC_OFFSET UNITYSDK_OFFSET(0x1C54E7A0)
#define DNINAGBJGHK_DCLCMEEKEEL_OFFSET UNITYSDK_OFFSET(0x1C558C30)
#define DNINAGBJGHK_DFOOLCHPPAL_OFFSET UNITYSDK_OFFSET(0x1C54DEA0)
#define DNINAGBJGHK_DLECDMFFHEM_OFFSET UNITYSDK_OFFSET(0x1C561B70)
#define DNINAGBJGHK_DNAICIKENLC_OFFSET UNITYSDK_OFFSET(0x1C558220)
#define DNINAGBJGHK_EDOCBEFBCPN_OFFSET UNITYSDK_OFFSET(0x1C558210)
#define DNINAGBJGHK_FDLPMCFMAPL_OFFSET UNITYSDK_OFFSET(0x1C55FBC0)
#define DNINAGBJGHK_FEMEMFBGPAA_OFFSET UNITYSDK_OFFSET(0x1C5548A0)
#define DNINAGBJGHK_FFLMLOEJHCB_OFFSET UNITYSDK_OFFSET(0x1C5584E0)
#define DNINAGBJGHK_FLIPFPPNJJC_OFFSET UNITYSDK_OFFSET(0x1C560C10)
#define DNINAGBJGHK_FPBDIKOFAFK_OFFSET UNITYSDK_OFFSET(0x1C550A00)
#define DNINAGBJGHK_GALPAAKPKFF_OFFSET UNITYSDK_OFFSET(0x1C558BD0)
#define DNINAGBJGHK_GFPAEJIFPEN_OFFSET UNITYSDK_OFFSET(0x1C551500)
#define DNINAGBJGHK_GGNCNCOIFMB_OFFSET UNITYSDK_OFFSET(0x1C554A40)
#define DNINAGBJGHK_GHHMLGOLLBB_OFFSET UNITYSDK_OFFSET(0x1C55FBD0)
#define DNINAGBJGHK_GOLENMKHABB_OFFSET UNITYSDK_OFFSET(0x1C55C5D0)
#define DNINAGBJGHK_HAEHNLFGGIC_OFFSET UNITYSDK_OFFSET(0x1C561910)
#define DNINAGBJGHK_HDPOJKHGGIF_OFFSET UNITYSDK_OFFSET(0x1C5550C0)
#define DNINAGBJGHK_HICKBCLAFFA_OFFSET UNITYSDK_OFFSET(0x1C5585F0)
#define DNINAGBJGHK_HKPOBEAMGJF_OFFSET UNITYSDK_OFFSET(0x1C558670)
#define DNINAGBJGHK_HMBOOGHKPHH_OFFSET UNITYSDK_OFFSET(0x1C552990)
#define DNINAGBJGHK_ICPLJEMPBBA_OFFSET UNITYSDK_OFFSET(0x1C550BC0)
#define DNINAGBJGHK_ILKNPBDABNM_OFFSET UNITYSDK_OFFSET(0x1C5551C0)
#define DNINAGBJGHK_IMHJLCOJKJA_OFFSET UNITYSDK_OFFSET(0x1C555530)
#define DNINAGBJGHK_JAEDLLICILG_OFFSET UNITYSDK_OFFSET(0x1C558B40)
#define DNINAGBJGHK_JDCPDPCCOAK_OFFSET UNITYSDK_OFFSET(0x1C557550)
#define DNINAGBJGHK_JMGNJEHNLIO_OFFSET UNITYSDK_OFFSET(0x1C550C80)
#define DNINAGBJGHK_KBDBOCNGECN_OFFSET UNITYSDK_OFFSET(0x1C55EE30)
#define DNINAGBJGHK_KCCCDNNDOGH_OFFSET UNITYSDK_OFFSET(0x1C550760)
#define DNINAGBJGHK_KHFBCFNJJEF_OFFSET UNITYSDK_OFFSET(0x1C55FD60)
#define DNINAGBJGHK_KIPBJHHFNMG_OFFSET UNITYSDK_OFFSET(0x1C55EE90)
#define DNINAGBJGHK_KIPJHHGHJNK_OFFSET UNITYSDK_OFFSET(0x1C5540A0)
#define DNINAGBJGHK_KJCLKHCAHMF_OFFSET UNITYSDK_OFFSET(0x1C561F30)
#define DNINAGBJGHK_KJNCNJAIHID_OFFSET UNITYSDK_OFFSET(0x1C5528B0)
#define DNINAGBJGHK_KOAAJBALLGC_OFFSET UNITYSDK_OFFSET(0x1C5514E0)
#define DNINAGBJGHK_LCEOPKJEGMN_OFFSET UNITYSDK_OFFSET(0x1C54DE10)
#define DNINAGBJGHK_LCIFIKABFPH_OFFSET UNITYSDK_OFFSET(0x1C553630)
#define DNINAGBJGHK_LFJPMBIPICL_OFFSET UNITYSDK_OFFSET(0x1C5521A0)
#define DNINAGBJGHK_LNFDHLHIBBA_OFFSET UNITYSDK_OFFSET(0x1C55C1D0)
#define DNINAGBJGHK_MAPGJFCAKAF_OFFSET UNITYSDK_OFFSET(0x1C552CD0)
#define DNINAGBJGHK_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1C5620F0)
#define DNINAGBJGHK_MGPNPJFMHPM_OFFSET UNITYSDK_OFFSET(0x1C554350)
#define DNINAGBJGHK_MJBONPCPIFP_OFFSET UNITYSDK_OFFSET(0x1C5505A0)
#define DNINAGBJGHK_NADHBJFFLCB_OFFSET UNITYSDK_OFFSET(0x1C561670)
#define DNINAGBJGHK_NBPICAHMMJD_OFFSET UNITYSDK_OFFSET(0x1C552920)
#define DNINAGBJGHK_NJFAOGPKEMG_OFFSET UNITYSDK_OFFSET(0x1C54DE30)
#define DNINAGBJGHK_NLJHBADMBNC_OFFSET UNITYSDK_OFFSET(0x1C552440)
#define DNINAGBJGHK_OBMJMFBMEHD_OFFSET UNITYSDK_OFFSET(0x1C55D480)
#define DNINAGBJGHK_OJKECPMLDMD_OFFSET UNITYSDK_OFFSET(0x1C552080)
#define DNINAGBJGHK_ONDHLDMLLIB_OFFSET UNITYSDK_OFFSET(0x1C551DA0)
#define DNINAGBJGHK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1C54EAA0)
#define DNINAGBJGHK_ONREADY_OFFSET UNITYSDK_OFFSET(0x1C54CD60)
#define DNINAGBJGHK_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1C54C9B0)
#define DNINAGBJGHK_PFPJJFHLCJF_OFFSET UNITYSDK_OFFSET(0x1C552120)
#define DNINAGBJGHK_PHPHANBLCJG_OFFSET UNITYSDK_OFFSET(0x1C561AD0)
#define DNINAGBJGHK_PIABANEAAGH_OFFSET UNITYSDK_OFFSET(0x1C55C380)
#define DNINAGBJGHK_PJLNMGEANHG_OFFSET UNITYSDK_OFFSET(0x1C54D9C0)
#define DNINAGBJGHK_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1C5528A0)
#define DNINAGBJGHK_POAPPLCPLNB_OFFSET UNITYSDK_OFFSET(0x1C55F160)
#define DNINAGBJGHK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C54F0B0)
#define DNINAGBJGHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C54EDE0)

inline static constexpr unsigned int DNINAGBJGHK_TypeDefinitionIndex = 55061;

class DNINAGBJGHK
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_KJENNHMDEAA()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD610);
	}
	static ::Foundation::Unreal::FGameplayTag* StaticGet_AODDHNFGIJK()
	{
		return (::Foundation::Unreal::FGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD618);
	}
	static ::Foundation::Unreal::FGameplayTag* StaticGet_MAIBIJANENM()
	{
		return (::Foundation::Unreal::FGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD620);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_INNDBNCJGLC()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD628);
	}
	static ::Foundation::Unreal::FGameplayTag* StaticGet_NMDEBDDFNNF()
	{
		return (::Foundation::Unreal::FGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD630);
	}
	static ::Foundation::Unreal::FGameplayTag* StaticGet_LNLMKLLGFMB()
	{
		return (::Foundation::Unreal::FGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD638);
	}
	static ::Foundation::Unreal::FGameplayTag* StaticGet_NALIHNJNNAO()
	{
		return (::Foundation::Unreal::FGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD640);
	}
	static ::Foundation::Unreal::FGameplayTag* StaticGet_EOPLNGHPEFP()
	{
		return (::Foundation::Unreal::FGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD648);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_AIAIELGCBJC()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD650);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_PHMEMMGGAJL()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD658);
	}
	static ::Foundation::Unreal::FGameplayTag* StaticGet_AFGKELMACPH()
	{
		return (::Foundation::Unreal::FGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD660);
	}
	static ::Foundation::Unreal::FGameplayTag* StaticGet_KLGFNPOCEAP()
	{
		return (::Foundation::Unreal::FGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD668);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_NHDMBBODBJK()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD670);
	}
	static ::Foundation::Unreal::FGameplayTag* StaticGet_KKMDODJJKBD()
	{
		return (::Foundation::Unreal::FGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD678);
	}
	static ::Foundation::Unreal::FGameplayTag* StaticGet_JMIKHDCHCDO()
	{
		return (::Foundation::Unreal::FGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD680);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_PFCDKIAMFFJ()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD688);
	}
	static ::Foundation::Unreal::FGameplayTag* StaticGet_JLPEFFFJNHH()
	{
		return (::Foundation::Unreal::FGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD690);
	}
	static ::Foundation::Unreal::FGameplayTag* StaticGet_FCMOHLOHDMB()
	{
		return (::Foundation::Unreal::FGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD698);
	}
	static ::Foundation::Unreal::FGameplayTag* StaticGet_JNLNKEPBOHP()
	{
		return (::Foundation::Unreal::FGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(DNINAGBJGHK_TypeDefinitionIndex)->GetStaticField(0xD6A0);
	}
	::DNINAGBJGHK_IGLLJEGKLJM* MOPIGOFJJFK; // 0x38
	::Il2CppArray<::System::String*>* JBPKBAEFCMC; // 0x40
	::KNKGFOKEBLI_1<::PEAGKFNEMCH*>* LMDDPIOBCIP; // 0x48
	::MoleMole::UISummerTideTreasureSellingPageController* IJPLGBJMJPB; // 0x50
	::Foundation::ViewObject::ViewObjectHandle GNMJKIDIILO; // 0x58
	::GFFEFNKBLHH* APHDJJOOOKB; // 0x68
	::System::Collections::Generic::List_1<::GIILENINLEO*>* DCFNLPFBLMC; // 0x70
	::System::Collections::Generic::List_1<::System::Int32>* BONKAGHIDFL; // 0x78
	::MoleMole::UISummerTideTreasureSellingResultDialogPopWindowController* NHIAKALLFKE; // 0x80
	::System::Threading::CancellationTokenSource* BAFBGIOPCKN; // 0x88
	::System::Collections::Generic::HashSet_1<::System::Int32>* NLDICGJEJLC; // 0x90
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* JLOELOCGFNM; // 0x98
	::FKFLFHJLFHI* JBBCIHCBDEC; // 0xA0
	::KNKGFOKEBLI_1<::JMLDHIKLPKB*>* OJFAOHLJMPA; // 0xA8
	::System::Collections::Generic::HashSet_1<::System::Int32>* PNHKHLDCELN; // 0xB0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* GBJDLCFGFOB; // 0xB8
	::PGMHFOFPNIN_1<::Foundation::ViewObject::ViewObjectHandle>* OLKPJOJAHOJ; // 0xC0
	::System::Int32 DGIGKBAGNFJ; // 0xC8
	::System::Int32 BAKEOGIFOEJ; // 0xCC
	::System::Single DBKKGBBEPPK; // 0xD0
	::System::Int32 CMOOLDDBCIP; // 0xD4
	::System::Int32 JBOBDBCICJL; // 0xD8
	::System::Single DACIHELCCHE; // 0xDC
	::System::Boolean MPABEPDMNKP; // 0xE0
	::System::Boolean CFHCOALLAEB; // 0xE1
	::System::Boolean OPDCDOAMIPM; // 0xE2
	::System::Boolean DFHCNKPCJGD; // 0xE3
	::System::Single CGIJLKBNOLH; // 0xE4
	::System::Int32 KPCILABJMHB; // 0xE8
	::System::Int32 HFEBNBBOLFN; // 0xEC
	::System::Int32 MDHMAGMHKOK; // 0xF0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DNINAGBJGHK__CCTOR_OFFSET))();
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnReady()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_ONREADY_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_ONDISABLE_OFFSET))(this);
	}

	::System::Void MJBONPCPIFP(::Foundation::ViewObject::ViewObjectHandle CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + DNINAGBJGHK_MJBONPCPIFP_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 KCCCDNNDOGH(::Foundation::ViewObject::ViewObjectHandle DJNHGCEHNFK)
	{
		return ((::System::Int32(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + DNINAGBJGHK_KCCCDNNDOGH_OFFSET))(this, DJNHGCEHNFK);
	}

	::System::Void FPBDIKOFAFK(::System::Int32 PDCJNGLJADC, ::GNOOMMCNMIJ MBPKFGPPNOP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::GNOOMMCNMIJ))((::PBYTE)hIl2Cpp + DNINAGBJGHK_FPBDIKOFAFK_OFFSET))(this, PDCJNGLJADC, MBPKFGPPNOP);
	}

	::System::Void ICPLJEMPBBA(::System::Boolean HNKMDIBPIII)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DNINAGBJGHK_ICPLJEMPBBA_OFFSET))(this, HNKMDIBPIII);
	}

	::System::Void JMGNJEHNLIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_JMGNJEHNLIO_OFFSET))(this);
	}

	::System::Void CGPAKDDKOEF(::System::Boolean MOEONNJFJND, ::System::Action* MIIDENOGGKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DNINAGBJGHK_CGPAKDDKOEF_OFFSET))(this, MOEONNJFJND, MIIDENOGGKC);
	}

	::JMLDHIKLPKB* GFPAEJIFPEN(::KGJPKBBGKGB BOEALIFKECA, ::BBOAOHIMFCD JECHJIDHEIL, ::Foundation::AssetPath GFHIGMFALEB, ::System::Int32 AGFIKHIGMHK, ::System::Int32 JDMDMFCLGLH, ::System::Int32 NEPAIAMNGCH)
	{
		return ((::JMLDHIKLPKB*(*)(::PVOID, ::KGJPKBBGKGB, ::BBOAOHIMFCD, ::Foundation::AssetPath, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DNINAGBJGHK_GFPAEJIFPEN_OFFSET))(this, BOEALIFKECA, JECHJIDHEIL, GFHIGMFALEB, AGFIKHIGMHK, JDMDMFCLGLH, NEPAIAMNGCH);
	}

	::System::Boolean OJKECPMLDMD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_OJKECPMLDMD_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid PFPJJFHLCJF(::System::Int32 GFFMHPMPOKP)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNINAGBJGHK_PFPJJFHLCJF_OFFSET))(this, GFFMHPMPOKP);
	}

	::System::Int32 LFJPMBIPICL(::Foundation::ViewObject::ViewObjectHandle DJNHGCEHNFK)
	{
		return ((::System::Int32(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + DNINAGBJGHK_LFJPMBIPICL_OFFSET))(this, DJNHGCEHNFK);
	}

	::System::Void NLJHBADMBNC(::LCNOKPIKJGM* JFOCNGJBBPF, ::System::Int32 LOGLKAEPNIM, ::System::Int32 LODGKPNOLLI, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Int32>* HJJGDIKJBAM)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*, ::System::Int32, ::System::Int32, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + DNINAGBJGHK_NLJHBADMBNC_OFFSET))(this, JFOCNGJBBPF, LOGLKAEPNIM, LODGKPNOLLI, HJJGDIKJBAM);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Int32 KOAAJBALLGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_KOAAJBALLGC_OFFSET))(this);
	}

	::System::Int32 LCEOPKJEGMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_LCEOPKJEGMN_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid KJNCNJAIHID()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_KJNCNJAIHID_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid NBPICAHMMJD()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_NBPICAHMMJD_OFFSET))(this);
	}

	::Foundation::Unreal::FGameplayTag HMBOOGHKPHH()
	{
		return ((::Foundation::Unreal::FGameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_HMBOOGHKPHH_OFFSET))(this);
	}

	::System::Void MAPGJFCAKAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_MAPGJFCAKAF_OFFSET))(this);
	}

	::System::Void AFMMHIIAPPM(::System::Boolean PIEMIJCKBDB, ::System::Boolean PDOPEANHMPH, ::System::String* PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + DNINAGBJGHK_AFMMHIIAPPM_OFFSET))(this, PIEMIJCKBDB, PDOPEANHMPH, PHMDHAPANBN);
	}

	::System::Void KIPJHHGHJNK(::JMLDHIKLPKB* AENKGJDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::JMLDHIKLPKB*))((::PBYTE)hIl2Cpp + DNINAGBJGHK_KIPJHHGHJNK_OFFSET))(this, AENKGJDGGCL);
	}

	::System::Void PJLNMGEANHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_PJLNMGEANHG_OFFSET))(this);
	}

	::HEBFCKADFLD MGPNPJFMHPM(::Foundation::ViewObject::ViewObjectHandle DJNHGCEHNFK)
	{
		return ((::HEBFCKADFLD(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + DNINAGBJGHK_MGPNPJFMHPM_OFFSET))(this, DJNHGCEHNFK);
	}

	::System::Void ILKNPBDABNM(::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* GLGLDJLPKOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*))((::PBYTE)hIl2Cpp + DNINAGBJGHK_ILKNPBDABNM_OFFSET))(this, GLGLDJLPKOA);
	}

	::HEBFCKADFLD IMHJLCOJKJA(::Foundation::ViewObject::ViewObjectHandle DJNHGCEHNFK)
	{
		return ((::HEBFCKADFLD(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + DNINAGBJGHK_IMHJLCOJKJA_OFFSET))(this, DJNHGCEHNFK);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PEAGKFNEMCH*>* EDOCBEFBCPN()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PEAGKFNEMCH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_EDOCBEFBCPN_OFFSET))(this);
	}

	::System::Void DNAICIKENLC(::LCNOKPIKJGM* JFOCNGJBBPF, ::CODCMHOKHIF* HBJOMBHDEDL, ::System::Boolean OEDLHKPFEBP)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*, ::CODCMHOKHIF*, ::System::Boolean))((::PBYTE)hIl2Cpp + DNINAGBJGHK_DNAICIKENLC_OFFSET))(this, JFOCNGJBBPF, HBJOMBHDEDL, OEDLHKPFEBP);
	}

	::System::Int32 FEMEMFBGPAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_FEMEMFBGPAA_OFFSET))(this);
	}

	::System::Int32 BLCICIBHIME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_BLCICIBHIME_OFFSET))(this);
	}

	::System::Void FFLMLOEJHCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_FFLMLOEJHCB_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid HICKBCLAFFA(::System::Int32 DHNBPAMLAHM)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNINAGBJGHK_HICKBCLAFFA_OFFSET))(this, DHNBPAMLAHM);
	}

	::System::Void HKPOBEAMGJF(::GNOOMMCNMIJ MBPKFGPPNOP, ::System::String* PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::GNOOMMCNMIJ, ::System::String*))((::PBYTE)hIl2Cpp + DNINAGBJGHK_HKPOBEAMGJF_OFFSET))(this, MBPKFGPPNOP, PHMDHAPANBN);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid JAEDLLICILG(::Foundation::ViewObject::ViewObjectHandle MGDOHPKHHNC)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + DNINAGBJGHK_JAEDLLICILG_OFFSET))(this, MGDOHPKHHNC);
	}

	::System::Boolean AFFLCIDAFGP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_AFFLCIDAFGP_OFFSET))(this);
	}

	::System::Void GALPAAKPKFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_GALPAAKPKFF_OFFSET))(this);
	}

	::System::Void DCLCMEEKEEL(::GIILENINLEO* JEIIHGJJDPC, ::System::Collections::Generic::List_1<::System::Int32>* CIKIFKAOFNC, ::System::Collections::Generic::List_1<::System::Int32>* EOCAPDCOFCN)
	{
		return ((::System::Void(*)(::PVOID, ::GIILENINLEO*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DNINAGBJGHK_DCLCMEEKEEL_OFFSET))(this, JEIIHGJJDPC, CIKIFKAOFNC, EOCAPDCOFCN);
	}

	::System::Void LNFDHLHIBBA(::System::Int32 FLMPJPHDGHB, ::System::Int32 KPFELGLCAJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DNINAGBJGHK_LNFDHLHIBBA_OFFSET))(this, FLMPJPHDGHB, KPFELGLCAJH);
	}

	::System::Void PIABANEAAGH(::PEAGKFNEMCH* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::PEAGKFNEMCH*))((::PBYTE)hIl2Cpp + DNINAGBJGHK_PIABANEAAGH_OFFSET))(this, NLIGAOIEMNM);
	}

	::JMLDHIKLPKB* ONDHLDMLLIB(::BBOAOHIMFCD JECHJIDHEIL)
	{
		return ((::JMLDHIKLPKB*(*)(::PVOID, ::BBOAOHIMFCD))((::PBYTE)hIl2Cpp + DNINAGBJGHK_ONDHLDMLLIB_OFFSET))(this, JECHJIDHEIL);
	}

	::System::Void GOLENMKHABB(::DGMDHFOLJIA ADIHLPAHAIC, ::System::Boolean JAKKBMKOJDC, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::DGMDHFOLJIA, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DNINAGBJGHK_GOLENMKHABB_OFFSET))(this, ADIHLPAHAIC, JAKKBMKOJDC, FBOBPCBMJCP);
	}

	::System::Void OBMJMFBMEHD(::Foundation::Unreal::FGameplayTag FKHELPMBCBJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + DNINAGBJGHK_OBMJMFBMEHD_OFFSET))(this, FKHELPMBCBJ);
	}

	::System::Boolean DFOOLCHPPAL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_DFOOLCHPPAL_OFFSET))(this);
	}

	::System::Void KBDBOCNGECN(::System::Boolean PCLEOIBGPLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DNINAGBJGHK_KBDBOCNGECN_OFFSET))(this, PCLEOIBGPLE);
	}

	::System::Int32 HDPOJKHGGIF(::Foundation::ViewObject::ViewObjectHandle DJNHGCEHNFK, ::BOJAPGEJOHM KPIOOEIGMBG)
	{
		return ((::System::Int32(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle, ::BOJAPGEJOHM))((::PBYTE)hIl2Cpp + DNINAGBJGHK_HDPOJKHGGIF_OFFSET))(this, DJNHGCEHNFK, KPIOOEIGMBG);
	}

	::System::Void KIPBJHHFNMG(::PEAGKFNEMCH* IMOIDPPLCGG)
	{
		return ((::System::Void(*)(::PVOID, ::PEAGKFNEMCH*))((::PBYTE)hIl2Cpp + DNINAGBJGHK_KIPBJHHFNMG_OFFSET))(this, IMOIDPPLCGG);
	}

	::System::Void POAPPLCPLNB(::Foundation::ViewObject::ViewObjectHandle MGDOHPKHHNC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + DNINAGBJGHK_POAPPLCPLNB_OFFSET))(this, MGDOHPKHHNC);
	}

	::System::Void BNBPHGEOBKF(::System::Int32 PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNINAGBJGHK_BNBPHGEOBKF_OFFSET))(this, PHMDHAPANBN);
	}

	::System::Boolean FDLPMCFMAPL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_FDLPMCFMAPL_OFFSET))(this);
	}

	::System::Int32 GHHMLGOLLBB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_GHHMLGOLLBB_OFFSET))(this);
	}

	::System::Void KHFBCFNJJEF(::Foundation::ViewObject::ViewObjectHandle DJNHGCEHNFK)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + DNINAGBJGHK_KHFBCFNJJEF_OFFSET))(this, DJNHGCEHNFK);
	}

	::System::Boolean FLIPFPPNJJC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_FLIPFPPNJJC_OFFSET))(this);
	}

	::System::Void ANKJLEOPPLN(::System::Collections::Generic::List_1<::System::Int32>* CIKIFKAOFNC, ::System::Collections::Generic::List_1<::System::Int32>* EOCAPDCOFCN, ::System::Boolean MPJGDEEADBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DNINAGBJGHK_ANKJLEOPPLN_OFFSET))(this, CIKIFKAOFNC, EOCAPDCOFCN, MPJGDEEADBF);
	}

	::System::Boolean NADHBJFFLCB(::System::Int64 FLIAJLMNOMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + DNINAGBJGHK_NADHBJFFLCB_OFFSET))(this, FLIAJLMNOMN);
	}

	::System::Void HAEHNLFGGIC(::System::Int32 FLMPJPHDGHB, ::System::Int32 PECDJEMPFLB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DNINAGBJGHK_HAEHNLFGGIC_OFFSET))(this, FLMPJPHDGHB, PECDJEMPFLB);
	}

	::System::Boolean PHPHANBLCJG(::Foundation::ViewObject::ViewObjectHandle DJNHGCEHNFK, ::PEAGKFNEMCH* IMOIDPPLCGG, ::DMNKAMLJLCN& BCEPDKEODDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle, ::PEAGKFNEMCH*, ::DMNKAMLJLCN&))((::PBYTE)hIl2Cpp + DNINAGBJGHK_PHPHANBLCJG_OFFSET))(this, DJNHGCEHNFK, IMOIDPPLCGG, BCEPDKEODDN);
	}

	::System::Void DLECDMFFHEM(::UnityEngine::Transform* PNMMNDFPELC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + DNINAGBJGHK_DLECDMFFHEM_OFFSET))(this, PNMMNDFPELC);
	}

	::System::Int32 GGNCNCOIFMB(::BOJAPGEJOHM KPIOOEIGMBG, ::Foundation::ViewObject::ViewObjectHandle CAMPKMNJCHI)
	{
		return ((::System::Int32(*)(::PVOID, ::BOJAPGEJOHM, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + DNINAGBJGHK_GGNCNCOIFMB_OFFSET))(this, KPIOOEIGMBG, CAMPKMNJCHI);
	}

	::System::Void DAJLGLMPJPC(::Foundation::Unreal::FGameplayTag CDPHOHCEGIL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + DNINAGBJGHK_DAJLGLMPJPC_OFFSET))(this, CDPHOHCEGIL);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid NJFAOGPKEMG()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_NJFAOGPKEMG_OFFSET))(this);
	}

	::System::Boolean LCIFIKABFPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_LCIFIKABFPH_OFFSET))(this);
	}

	::System::Void JDCPDPCCOAK(::System::Int32 PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNINAGBJGHK_JDCPDPCCOAK_OFFSET))(this, PHMDHAPANBN);
	}

	::System::Void KJCLKHCAHMF(::System::Boolean KBCEGGCLPDG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DNINAGBJGHK_KJCLKHCAHMF_OFFSET))(this, KBCEGGCLPDG);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_MBBEMCLONGF_OFFSET))(this);
	}
};
