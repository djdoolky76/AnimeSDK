#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/GameActionBase.h"

namespace System { class String; }

#define A1AA0DAC0FD1A98C_FB69388605927650_OFFSET UNITYSDK_OFFSET(0xB9040C0)
#define A1AA0DAC0FD1A98C__CTOR_OFFSET UNITYSDK_OFFSET(0xB904200)

inline static constexpr unsigned int A1AA0DAC0FD1A98C_TypeDefinitionIndex = 9426;

class A1AA0DAC0FD1A98C : public ::miHoYo::HYG::MultiplayerGames::GameActionBase
{
public:
	::System::String* A2844BA7B3ADC246; // 0x10

	::System::Void _ctor(::System::String* A2844BA7B3ADC246)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A1AA0DAC0FD1A98C__CTOR_OFFSET))(this, A2844BA7B3ADC246);
	}

	::System::Void FB69388605927650()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1AA0DAC0FD1A98C_FB69388605927650_OFFSET))(this);
	}
};
