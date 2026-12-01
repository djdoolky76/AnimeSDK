#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HMPDDFOKCCB_NGECFDONFPP_IFKPPOHAHOB_OFFSET UNITYSDK_OFFSET(0x18B20270)
#define HMPDDFOKCCB_NGECFDONFPP__CTOR_OFFSET UNITYSDK_OFFSET(0x18B20260)

inline static constexpr unsigned int HMPDDFOKCCB_NGECFDONFPP_TypeDefinitionIndex = 55083;

class HMPDDFOKCCB_NGECFDONFPP : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPDDFOKCCB_NGECFDONFPP__CTOR_OFFSET))(this);
	}

	::System::Void IFKPPOHAHOB(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HMPDDFOKCCB_NGECFDONFPP_IFKPPOHAHOB_OFFSET))(this, KGJJFADDCOI);
	}
};
