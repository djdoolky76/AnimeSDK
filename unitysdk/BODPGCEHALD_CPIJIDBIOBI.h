#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BODPGCEHALD_CPIJIDBIOBI_LEOLMHAEOKE_OFFSET UNITYSDK_OFFSET(0x174802C0)
#define BODPGCEHALD_CPIJIDBIOBI_NKPDAMLLEFF_OFFSET UNITYSDK_OFFSET(0x174802D0)
#define BODPGCEHALD_CPIJIDBIOBI__CTOR_OFFSET UNITYSDK_OFFSET(0x174802B0)

inline static constexpr unsigned int BODPGCEHALD_CPIJIDBIOBI_TypeDefinitionIndex = 54534;

class BODPGCEHALD_CPIJIDBIOBI : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BODPGCEHALD_CPIJIDBIOBI__CTOR_OFFSET))(this);
	}

	::System::Void LEOLMHAEOKE(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_CPIJIDBIOBI_LEOLMHAEOKE_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void NKPDAMLLEFF(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BODPGCEHALD_CPIJIDBIOBI_NKPDAMLLEFF_OFFSET))(this, KGJJFADDCOI);
	}
};
