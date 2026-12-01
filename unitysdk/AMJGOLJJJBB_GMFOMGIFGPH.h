#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define AMJGOLJJJBB_GMFOMGIFGPH_AMENCPBDNHA_OFFSET UNITYSDK_OFFSET(0x179C33D0)
#define AMJGOLJJJBB_GMFOMGIFGPH_CIMMEHEENNB_OFFSET UNITYSDK_OFFSET(0x179C33C0)
#define AMJGOLJJJBB_GMFOMGIFGPH__CTOR_OFFSET UNITYSDK_OFFSET(0x179C33B0)

inline static constexpr unsigned int AMJGOLJJJBB_GMFOMGIFGPH_TypeDefinitionIndex = 79413;

class AMJGOLJJJBB_GMFOMGIFGPH : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_GMFOMGIFGPH__CTOR_OFFSET))(this);
	}

	::System::Void CIMMEHEENNB(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_GMFOMGIFGPH_CIMMEHEENNB_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void AMENCPBDNHA(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_GMFOMGIFGPH_AMENCPBDNHA_OFFSET))(this, KGJJFADDCOI);
	}
};
