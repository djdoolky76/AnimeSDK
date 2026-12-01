#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_HGLMCADIEBK_HOAJPNPHAKN_OFFSET UNITYSDK_OFFSET(0x1084D650)
#define MONBCBMIMFC_HGLMCADIEBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1084D640)

inline static constexpr unsigned int MONBCBMIMFC_HGLMCADIEBK_TypeDefinitionIndex = 60415;

class MONBCBMIMFC_HGLMCADIEBK : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_HGLMCADIEBK__CTOR_OFFSET))(this);
	}

	::System::Void HOAJPNPHAKN(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_HGLMCADIEBK_HOAJPNPHAKN_OFFSET))(this, CEJDBPLDPBK);
	}
};
