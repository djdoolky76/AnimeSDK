#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/Config/ConfigBlackboardParam.h"

class FFLDACACEEP;
class GAIIGCJJCAO;
class LCNOKPIKJGM;
class LDCMGDOLLNA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }
template <typename T1, typename T2> class DBDHGLDHFOD_2;

#define OPLCKDKAKDB_AAHBIPGOBIG_OFFSET UNITYSDK_OFFSET(0x1B88CC30)
#define OPLCKDKAKDB_BCIGDIDHENJ_OFFSET UNITYSDK_OFFSET(0x1B88C4A0)
#define OPLCKDKAKDB_BGMDEEIEJIL_OFFSET UNITYSDK_OFFSET(0x1B88C640)
#define OPLCKDKAKDB_CDFEDJEOOIP_OFFSET UNITYSDK_OFFSET(0x1B88D090)
#define OPLCKDKAKDB_EMMOEEFKEDJ_OFFSET UNITYSDK_OFFSET(0x1B88CF90)
#define OPLCKDKAKDB_FEOFGNBDLFP_OFFSET UNITYSDK_OFFSET(0x1B88BBF0)
#define OPLCKDKAKDB_FKGNOCGOHKI_OFFSET UNITYSDK_OFFSET(0x1B88D7D0)
#define OPLCKDKAKDB_GBCAAGBAAKK_OFFSET UNITYSDK_OFFSET(0x1B88D4F0)
#define OPLCKDKAKDB_INIJDMDIKHM_OFFSET UNITYSDK_OFFSET(0x1B88CEC0)
#define OPLCKDKAKDB_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x1B88CFA0)
#define OPLCKDKAKDB_LPIFLLCOGHN_OFFSET UNITYSDK_OFFSET(0x1B88CC20)
#define OPLCKDKAKDB_MAPGJFCAKAF_OFFSET UNITYSDK_OFFSET(0x1B88D930)
#define OPLCKDKAKDB_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1B88D950)
#define OPLCKDKAKDB_MINDCPBCJPP_OFFSET UNITYSDK_OFFSET(0x1B88CF80)
#define OPLCKDKAKDB_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x1B88D940)
#define OPLCKDKAKDB_NDLPIKPGKDD_OFFSET UNITYSDK_OFFSET(0x1B88C600)
#define OPLCKDKAKDB_ODHEIBINLJK_OFFSET UNITYSDK_OFFSET(0x1B88D440)
#define OPLCKDKAKDB_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x1B88B670)
#define OPLCKDKAKDB_ONDETACH_OFFSET UNITYSDK_OFFSET(0x1B88B7C0)
#define OPLCKDKAKDB_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1B88BF70)
#define OPLCKDKAKDB_ONREADY_OFFSET UNITYSDK_OFFSET(0x1B88B810)
#define OPLCKDKAKDB_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1B88B560)
#define OPLCKDKAKDB_PDKNNDKFIEP_OFFSET UNITYSDK_OFFSET(0x1B88D330)
#define OPLCKDKAKDB_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1B88C490)
#define OPLCKDKAKDB_PNELEPMNOHE_OFFSET UNITYSDK_OFFSET(0x1B88BC60)
#define OPLCKDKAKDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B88C450)

inline static constexpr unsigned int OPLCKDKAKDB_TypeDefinitionIndex = 78142;

class OPLCKDKAKDB
{
public:
	::DBDHGLDHFOD_2<::System::UInt32, ::System::UInt32>* AKEEMEACPAH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::ValueTuple_2<::LDCMGDOLLNA*, ::System::Threading::CancellationTokenSource*>>* PNBAFDPPBOH; // 0x30
	::System::Collections::Generic::List_1<::LDCMGDOLLNA*>* MBDKKDMBLEC; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::LDCMGDOLLNA*>* HKMJMLFBCJK; // 0x40
	::System::Boolean KMKPKHBBIHL; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_ONAWAKE_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_ONDETACH_OFFSET))(this);
	}

	::System::Void OnReady()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_ONREADY_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_ONDISABLE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::System::Boolean BCIGDIDHENJ(::System::UInt32 CGCNECKLAHH, ::System::UInt32 EFMBAGCBEAA, ::FFLDACACEEP*& ONOOHIGJMIB)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::FFLDACACEEP*&))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_BCIGDIDHENJ_OFFSET))(CGCNECKLAHH, EFMBAGCBEAA, ONOOHIGJMIB);
	}

	::System::Void NDLPIKPGKDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_NDLPIKPGKDD_OFFSET))(this);
	}

	::System::Void BGMDEEIEJIL(::System::UInt32 JJEAPGJFNDF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_BGMDEEIEJIL_OFFSET))(this, JJEAPGJFNDF);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::LDCMGDOLLNA*>* LPIFLLCOGHN()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::LDCMGDOLLNA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_LPIFLLCOGHN_OFFSET))(this);
	}

	::System::Void AAHBIPGOBIG(::System::UInt32 EFMBAGCBEAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_AAHBIPGOBIG_OFFSET))(this, EFMBAGCBEAA);
	}

	::System::Void MINDCPBCJPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_MINDCPBCJPP_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::ValueTuple_2<::LDCMGDOLLNA*, ::System::Threading::CancellationTokenSource*>>* EMMOEEFKEDJ()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::ValueTuple_2<::LDCMGDOLLNA*, ::System::Threading::CancellationTokenSource*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_EMMOEEFKEDJ_OFFSET))(this);
	}

	static ::System::Void KNFLMDJMDHD(::LCNOKPIKJGM* JFOCNGJBBPF, ::GAIIGCJJCAO* JKGOCEMCGHN)
	{
		return ((::System::Void(*)(::LCNOKPIKJGM*, ::GAIIGCJJCAO*))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_KNFLMDJMDHD_OFFSET))(JFOCNGJBBPF, JKGOCEMCGHN);
	}

	::System::Void CDFEDJEOOIP(::System::UInt32 EFMBAGCBEAA, ::System::String* DBGODLAFBDF, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* CCIMDKLDEGB, ::System::Collections::Generic::HashSet_1<::System::Int32>* BGDJFBABOHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>*, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_CDFEDJEOOIP_OFFSET))(this, EFMBAGCBEAA, DBGODLAFBDF, CCIMDKLDEGB, BGDJFBABOHE);
	}

	::System::Boolean ODHEIBINLJK(::System::UInt32 EFMBAGCBEAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_ODHEIBINLJK_OFFSET))(this, EFMBAGCBEAA);
	}

	::System::Void GBCAAGBAAKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_GBCAAGBAAKK_OFFSET))(this);
	}

	static ::Cysharp::Threading::Tasks::UniTask PDKNNDKFIEP(::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ, ::System::String* DBGODLAFBDF, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* CCIMDKLDEGB, ::System::UInt32 EFMBAGCBEAA, ::System::Collections::Generic::HashSet_1<::System::Int32>* BGDJFBABOHE)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::String*, ::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>*, ::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_PDKNNDKFIEP_OFFSET))(FJMKJNLDGLJ, DBGODLAFBDF, CCIMDKLDEGB, EFMBAGCBEAA, BGDJFBABOHE);
	}

	::System::Void PNELEPMNOHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_PNELEPMNOHE_OFFSET))(this);
	}

	::System::Void FEOFGNBDLFP(::LDCMGDOLLNA* AHGDJCOPCEP)
	{
		return ((::System::Void(*)(::PVOID, ::LDCMGDOLLNA*))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_FEOFGNBDLFP_OFFSET))(this, AHGDJCOPCEP);
	}

	::System::Void INIJDMDIKHM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_INIJDMDIKHM_OFFSET))(this);
	}

	::System::Void FKGNOCGOHKI(::System::UInt32 EFMBAGCBEAA, ::LDCMGDOLLNA* AHGDJCOPCEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::LDCMGDOLLNA*))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_FKGNOCGOHKI_OFFSET))(this, EFMBAGCBEAA, AHGDJCOPCEP);
	}

	::System::Void MAPGJFCAKAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_MAPGJFCAKAF_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPLCKDKAKDB_MBBEMCLONGF_OFFSET))(this);
	}
};
