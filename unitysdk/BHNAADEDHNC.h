#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAHHAALPBIE.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/Foundation/ViewObject/EViewObjectComponentCustomEvent.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"

class GMDGFJNKAGP;
class HJHDHIOGGAI;
class NIKBLNEMPII;
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KNKGFOKEBLI_1;
template <typename T> class PGMHFOFPNIN_1;

#define BHNAADEDHNC_ALEOMJHLLPA_OFFSET UNITYSDK_OFFSET(0x1779BA50)
#define BHNAADEDHNC_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x1779B490)
#define BHNAADEDHNC_CBHAKAAOAAO_OFFSET UNITYSDK_OFFSET(0x1779AB60)
#define BHNAADEDHNC_DAKCFEFBGFD_OFFSET UNITYSDK_OFFSET(0x1779C9A0)
#define BHNAADEDHNC_GEOILLFDPPJ_OFFSET UNITYSDK_OFFSET(0x1779C9B0)
#define BHNAADEDHNC_GMHKDACDMIJ_OFFSET UNITYSDK_OFFSET(0x1779C740)
#define BHNAADEDHNC_JFLMNFABILG_OFFSET UNITYSDK_OFFSET(0x1779BD20)
#define BHNAADEDHNC_JLHGIEPMGCE_OFFSET UNITYSDK_OFFSET(0x1779B360)
#define BHNAADEDHNC_KNDJDHLAOLL_OFFSET UNITYSDK_OFFSET(0x1779AB70)
#define BHNAADEDHNC_LFHLLBFPDDL_OFFSET UNITYSDK_OFFSET(0x1779B480)
#define BHNAADEDHNC_LJGODGKHCOI_OFFSET UNITYSDK_OFFSET(0x1779B4A0)
#define BHNAADEDHNC_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1779C730)
#define BHNAADEDHNC_MCACCHOGAHD_OFFSET UNITYSDK_OFFSET(0x1779ADD0)
#define BHNAADEDHNC_MENDGPKCHOA_OFFSET UNITYSDK_OFFSET(0x1779AF60)
#define BHNAADEDHNC_MINDCPBCJPP_OFFSET UNITYSDK_OFFSET(0x1779AB40)
#define BHNAADEDHNC_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x1779C720)
#define BHNAADEDHNC_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x17799150)
#define BHNAADEDHNC_ONDETACH_OFFSET UNITYSDK_OFFSET(0x17799260)
#define BHNAADEDHNC_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17799FE0)
#define BHNAADEDHNC_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17799D50)
#define BHNAADEDHNC_ONEVENT_OFFSET UNITYSDK_OFFSET(0x1779A270)
#define BHNAADEDHNC_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1779A770)
#define BHNAADEDHNC_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1779AB50)
#define BHNAADEDHNC_RECEIVECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0x1779A950)
#define BHNAADEDHNC__CTOR_OFFSET UNITYSDK_OFFSET(0x17798E40)

inline static constexpr unsigned int BHNAADEDHNC_TypeDefinitionIndex = 97148;

class BHNAADEDHNC
{
public:
	::KNKGFOKEBLI_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* JLAEPNHDKJJ; // 0x38
	::System::Collections::Generic::List_1<::Foundation::Coroutine::CoroutineHandle>* ENMGMAIBLAO; // 0x40
	::PGMHFOFPNIN_1<::Foundation::Unreal::FGameplayTagContainer>* JLLCNANJLDG; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::PGMHFOFPNIN_1<::System::Single>*>*>* EBOJFMFONLF; // 0x50
	::NIKBLNEMPII* PGIKOHKCCLG; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::KNKGFOKEBLI_1<::Foundation::ViewObject::ViewObjectHandle>*>* MDKJMAMPMEM; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::KNKGFOKEBLI_1<::Foundation::ViewObject::ViewObjectHandle>*>* CALGIJIKFEJ; // 0x68
	::System::Boolean DLKJLANLCOI; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNAADEDHNC__CTOR_OFFSET))(this);
	}

	::System::Void OnAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNAADEDHNC_ONAWAKE_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNAADEDHNC_ONDETACH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNAADEDHNC_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNAADEDHNC_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnEvent(::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BHNAADEDHNC_ONEVENT_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNAADEDHNC_ONRECYCLE_OFFSET))(this);
	}

	::System::Void ReceiveCustomEvent(::Foundation::ViewObject::EViewObjectComponentCustomEvent CKIBKCOOHPF, ::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentCustomEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BHNAADEDHNC_RECEIVECUSTOMEVENT_OFFSET))(this, CKIBKCOOHPF, HICIJLFGCNL);
	}

	::System::Void MINDCPBCJPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNAADEDHNC_MINDCPBCJPP_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNAADEDHNC_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void CBHAKAAOAAO(::Foundation::ViewObject::EViewObjectComponentCustomEvent JHCNJMPAMGC, ::System::EventArgs* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::EViewObjectComponentCustomEvent, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BHNAADEDHNC_CBHAKAAOAAO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void KNDJDHLAOLL(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BHNAADEDHNC_KNDJDHLAOLL_OFFSET))(this, CCPFNEJPEPE);
	}

	::PGMHFOFPNIN_1<::Foundation::Unreal::FGameplayTagContainer>* MCACCHOGAHD()
	{
		return ((::PGMHFOFPNIN_1<::Foundation::Unreal::FGameplayTagContainer>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNAADEDHNC_MCACCHOGAHD_OFFSET))(this);
	}

	::System::Boolean MENDGPKCHOA(::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + BHNAADEDHNC_MENDGPKCHOA_OFFSET))(this, GDNBCIDDGGF);
	}

	::NIKBLNEMPII* LFHLLBFPDDL()
	{
		return ((::NIKBLNEMPII*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNAADEDHNC_LFHLLBFPDDL_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNAADEDHNC_ALNPHNFEABH_OFFSET))(this);
	}

	::KNKGFOKEBLI_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* JLHGIEPMGCE()
	{
		return ((::KNKGFOKEBLI_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNAADEDHNC_JLHGIEPMGCE_OFFSET))(this);
	}

	::PGMHFOFPNIN_1<::System::Single>* LJGODGKHCOI(::BAHHAALPBIE EIHKMJKDAOF, ::BOJAPGEJOHM KPIOOEIGMBG)
	{
		return ((::PGMHFOFPNIN_1<::System::Single>*(*)(::PVOID, ::BAHHAALPBIE, ::BOJAPGEJOHM))((::PBYTE)hIl2Cpp + BHNAADEDHNC_LJGODGKHCOI_OFFSET))(this, EIHKMJKDAOF, KPIOOEIGMBG);
	}

	::System::Void ALEOMJHLLPA(::GMDGFJNKAGP* IIFFLJDCIAP, ::System::Single PCHAJFOIPAG, ::System::Single MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::GMDGFJNKAGP*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BHNAADEDHNC_ALEOMJHLLPA_OFFSET))(this, IIFFLJDCIAP, PCHAJFOIPAG, MBEGGHCLOND);
	}

	::System::Void JFLMNFABILG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNAADEDHNC_JFLMNFABILG_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNAADEDHNC_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNAADEDHNC_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void GMHKDACDMIJ(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + BHNAADEDHNC_GMHKDACDMIJ_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void DAKCFEFBGFD(::HJHDHIOGGAI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BHNAADEDHNC_DAKCFEFBGFD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GEOILLFDPPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNAADEDHNC_GEOILLFDPPJ_OFFSET))(this);
	}
};
