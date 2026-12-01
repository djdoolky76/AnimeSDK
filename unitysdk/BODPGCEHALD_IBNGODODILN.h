#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BODPGCEHALD_IBNGODODILN_EKDFCDMNCMO_OFFSET UNITYSDK_OFFSET(0x115067B0)
#define BODPGCEHALD_IBNGODODILN_LHLCKMLPFKP_OFFSET UNITYSDK_OFFSET(0x115067A0)
#define BODPGCEHALD_IBNGODODILN__CTOR_OFFSET UNITYSDK_OFFSET(0x11506790)

inline static constexpr unsigned int BODPGCEHALD_IBNGODODILN_TypeDefinitionIndex = 54532;

class BODPGCEHALD_IBNGODODILN : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODPGCEHALD_IBNGODODILN__CTOR_OFFSET))(this);
	}

	::System::Void LHLCKMLPFKP(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_IBNGODODILN_LHLCKMLPFKP_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void EKDFCDMNCMO(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_IBNGODODILN_EKDFCDMNCMO_OFFSET))(this, KGJJFADDCOI);
	}
};
