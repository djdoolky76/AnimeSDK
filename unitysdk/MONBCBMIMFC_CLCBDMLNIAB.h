#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_CLCBDMLNIAB_JIKFHANBOGK_OFFSET UNITYSDK_OFFSET(0x132FB030)
#define MONBCBMIMFC_CLCBDMLNIAB__CTOR_OFFSET UNITYSDK_OFFSET(0x132F9550)

inline static constexpr unsigned int MONBCBMIMFC_CLCBDMLNIAB_TypeDefinitionIndex = 60397;

class MONBCBMIMFC_CLCBDMLNIAB : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_CLCBDMLNIAB__CTOR_OFFSET))(this);
	}

	::System::Void JIKFHANBOGK(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_CLCBDMLNIAB_JIKFHANBOGK_OFFSET))(this, KGJJFADDCOI);
	}
};
