#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BODPGCEHALD_NKFHIAMBPHE_BNEKHPOOBAP_OFFSET UNITYSDK_OFFSET(0x17FF6FB0)
#define BODPGCEHALD_NKFHIAMBPHE_FIIFBFIAPNC_OFFSET UNITYSDK_OFFSET(0x17FF6FA0)
#define BODPGCEHALD_NKFHIAMBPHE__CTOR_OFFSET UNITYSDK_OFFSET(0x17FF6F90)

inline static constexpr unsigned int BODPGCEHALD_NKFHIAMBPHE_TypeDefinitionIndex = 54539;

class BODPGCEHALD_NKFHIAMBPHE : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODPGCEHALD_NKFHIAMBPHE__CTOR_OFFSET))(this);
	}

	::System::Void FIIFBFIAPNC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_NKFHIAMBPHE_FIIFBFIAPNC_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void BNEKHPOOBAP(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_NKFHIAMBPHE_BNEKHPOOBAP_OFFSET))(this, KGJJFADDCOI);
	}
};
