#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/MarkerType.h"

namespace miHoYo::HYG::MultiplayerGames { class GameActionBase; }

#define F0FF5184FE5B352A_FCE93D9A7B54DF19_OFFSET UNITYSDK_OFFSET(0xD02E9B0)

inline static constexpr unsigned int F0FF5184FE5B352A_TypeDefinitionIndex = 1776;

struct alignas(8) F0FF5184FE5B352A
{
	::System::Single E9B0D312D0999C8E; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::MultiplayerGames::GameActionBase* B68FE63E3C4511BA; // 0x18
	::System::Boolean FE85C428FED68353; // 0x20
	::System::Byte _padding1[0x3];
	::miHoYo::HYG::MultiplayerGames::MarkerType BE0EBA61CA12BDA9; // 0x24

	::System::Boolean FCE93D9A7B54DF19(::System::Single E98DF407115C18BB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + F0FF5184FE5B352A_FCE93D9A7B54DF19_OFFSET))(this, E98DF407115C18BB);
	}
};
