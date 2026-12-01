#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_PJGPIOHNJHF_NIKNOCAHKJF_OFFSET UNITYSDK_OFFSET(0x14F87B90)
#define MONBCBMIMFC_PJGPIOHNJHF__CTOR_OFFSET UNITYSDK_OFFSET(0x14F87B80)

inline static constexpr unsigned int MONBCBMIMFC_PJGPIOHNJHF_TypeDefinitionIndex = 60423;

class MONBCBMIMFC_PJGPIOHNJHF : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_PJGPIOHNJHF__CTOR_OFFSET))(this);
	}

	::System::Void NIKNOCAHKJF(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_PJGPIOHNJHF_NIKNOCAHKJF_OFFSET))(this, KGJJFADDCOI);
	}
};
