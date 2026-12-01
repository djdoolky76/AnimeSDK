#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BODPGCEHALD_NOHCDOIKJFD_BFNEIEADFLJ_OFFSET UNITYSDK_OFFSET(0x16792270)
#define BODPGCEHALD_NOHCDOIKJFD_CEDHFDMINGA_OFFSET UNITYSDK_OFFSET(0x16792280)
#define BODPGCEHALD_NOHCDOIKJFD__CTOR_OFFSET UNITYSDK_OFFSET(0x16792260)

inline static constexpr unsigned int BODPGCEHALD_NOHCDOIKJFD_TypeDefinitionIndex = 54537;

class BODPGCEHALD_NOHCDOIKJFD : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODPGCEHALD_NOHCDOIKJFD__CTOR_OFFSET))(this);
	}

	::System::Void BFNEIEADFLJ(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_NOHCDOIKJFD_BFNEIEADFLJ_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void CEDHFDMINGA(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_NOHCDOIKJFD_CEDHFDMINGA_OFFSET))(this, KGJJFADDCOI);
	}
};
