#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_AMFHPNIEAJI_NIKNOCAHKJF_OFFSET UNITYSDK_OFFSET(0x14F87A70)
#define MONBCBMIMFC_AMFHPNIEAJI__CTOR_OFFSET UNITYSDK_OFFSET(0x14F87A60)

inline static constexpr unsigned int MONBCBMIMFC_AMFHPNIEAJI_TypeDefinitionIndex = 60425;

class MONBCBMIMFC_AMFHPNIEAJI : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_AMFHPNIEAJI__CTOR_OFFSET))(this);
	}

	::System::Void NIKNOCAHKJF(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_AMFHPNIEAJI_NIKNOCAHKJF_OFFSET))(this, KGJJFADDCOI);
	}
};
