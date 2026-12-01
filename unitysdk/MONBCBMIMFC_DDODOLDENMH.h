#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_DDODOLDENMH_GKFFELOCJMD_OFFSET UNITYSDK_OFFSET(0x1429F7B0)
#define MONBCBMIMFC_DDODOLDENMH__CTOR_OFFSET UNITYSDK_OFFSET(0x1429F7A0)

inline static constexpr unsigned int MONBCBMIMFC_DDODOLDENMH_TypeDefinitionIndex = 60436;

class MONBCBMIMFC_DDODOLDENMH : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_DDODOLDENMH__CTOR_OFFSET))(this);
	}

	::System::Void GKFFELOCJMD(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_DDODOLDENMH_GKFFELOCJMD_OFFSET))(this, KGJJFADDCOI);
	}
};
