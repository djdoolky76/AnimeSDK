#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BODPGCEHALD_FHILGKAKCOB_FBCEIOPOLHC_OFFSET UNITYSDK_OFFSET(0x181B34D0)
#define BODPGCEHALD_FHILGKAKCOB_IEBDGNPJBKN_OFFSET UNITYSDK_OFFSET(0x181B34E0)
#define BODPGCEHALD_FHILGKAKCOB__CTOR_OFFSET UNITYSDK_OFFSET(0x181B34C0)

inline static constexpr unsigned int BODPGCEHALD_FHILGKAKCOB_TypeDefinitionIndex = 54530;

class BODPGCEHALD_FHILGKAKCOB : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* MFMEIHEEHAM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODPGCEHALD_FHILGKAKCOB__CTOR_OFFSET))(this);
	}

	::System::Void FBCEIOPOLHC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_FHILGKAKCOB_FBCEIOPOLHC_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void IEBDGNPJBKN(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_FHILGKAKCOB_IEBDGNPJBKN_OFFSET))(this, KGJJFADDCOI);
	}
};
