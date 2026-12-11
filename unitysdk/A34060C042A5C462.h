#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/GameInput.h"

class B1EB8E602224A9EB;

#define A34060C042A5C462_A6AC1081E48BC31A_OFFSET UNITYSDK_OFFSET(0xA5A8230)
#define A34060C042A5C462_BC0CB521CAD16875_OFFSET UNITYSDK_OFFSET(0xA5A8160)

inline static constexpr unsigned int A34060C042A5C462_TypeDefinitionIndex = 2674;

struct alignas(8) A34060C042A5C462
{
	::System::Single BE821AEA28752116; // 0x10
	::System::Single E45CE7A56D9DD493; // 0x14
	::B1EB8E602224A9EB* FB24A3D5CE80D662; // 0x18

	::System::Boolean BC0CB521CAD16875(::System::Single E98DF407115C18BB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A34060C042A5C462_BC0CB521CAD16875_OFFSET))(this, E98DF407115C18BB);
	}

	::System::Boolean A6AC1081E48BC31A(::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameInput))((::PBYTE)hIl2Cpp + A34060C042A5C462_A6AC1081E48BC31A_OFFSET))(this, ED98CF975E7FF3B0);
	}
};
