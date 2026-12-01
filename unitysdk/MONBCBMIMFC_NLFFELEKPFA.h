#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_NLFFELEKPFA_DFCEEEADPEI_OFFSET UNITYSDK_OFFSET(0x132FB040)
#define MONBCBMIMFC_NLFFELEKPFA__CTOR_OFFSET UNITYSDK_OFFSET(0x132FA970)

inline static constexpr unsigned int MONBCBMIMFC_NLFFELEKPFA_TypeDefinitionIndex = 60406;

class MONBCBMIMFC_NLFFELEKPFA : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_NLFFELEKPFA__CTOR_OFFSET))(this);
	}

	::System::Void DFCEEEADPEI(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_NLFFELEKPFA_DFCEEEADPEI_OFFSET))(this, KGJJFADDCOI);
	}
};
