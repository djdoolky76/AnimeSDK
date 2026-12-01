#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

template <typename T> class OFFOKECEPFF_1;

#define HHBPLNPGHKJ_HBILFGJANAP_KLODIBOPDPA_OFFSET UNITYSDK_OFFSET(0x14625B40)
#define HHBPLNPGHKJ_HBILFGJANAP_LLODGMIAMPG_OFFSET UNITYSDK_OFFSET(0x14625B30)
#define HHBPLNPGHKJ_HBILFGJANAP_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x14625AA0)
#define HHBPLNPGHKJ_HBILFGJANAP__CTOR_OFFSET UNITYSDK_OFFSET(0x14625B20)

inline static constexpr unsigned int HHBPLNPGHKJ_HBILFGJANAP_TypeDefinitionIndex = 88589;

class HHBPLNPGHKJ_HBILFGJANAP : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* _DFKPJAGGJFG_k__BackingField; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBPLNPGHKJ_HBILFGJANAP__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBPLNPGHKJ_HBILFGJANAP_ONCREATEPROPERTY_OFFSET))(this);
	}

	::OFFOKECEPFF_1<::System::Boolean>* LLODGMIAMPG()
	{
		return ((::OFFOKECEPFF_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBPLNPGHKJ_HBILFGJANAP_LLODGMIAMPG_OFFSET))(this);
	}

	::System::Void KLODIBOPDPA(::OFFOKECEPFF_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + HHBPLNPGHKJ_HBILFGJANAP_KLODIBOPDPA_OFFSET))(this, HNKPIJBBEMN);
	}
};
