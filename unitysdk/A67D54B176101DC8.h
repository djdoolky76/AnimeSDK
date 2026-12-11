#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/GameInput.h"

namespace miHoYo::HYG::MultiplayerGames { class GameActionBase; }

#define A67D54B176101DC8_A6AC1081E48BC31A_OFFSET UNITYSDK_OFFSET(0xAF02500)
#define A67D54B176101DC8__CTOR_OFFSET UNITYSDK_OFFSET(0xAF024F0)

inline static constexpr unsigned int A67D54B176101DC8_TypeDefinitionIndex = 682;

class A67D54B176101DC8 : public ::System::Object
{
public:
	::miHoYo::HYG::MultiplayerGames::GameActionBase* B68FE63E3C4511BA; // 0x10
	::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0; // 0x18

	::System::Void _ctor(::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0, ::miHoYo::HYG::MultiplayerGames::GameActionBase* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameInput, ::miHoYo::HYG::MultiplayerGames::GameActionBase*))((::PBYTE)hIl2Cpp + A67D54B176101DC8__CTOR_OFFSET))(this, ED98CF975E7FF3B0, B68FE63E3C4511BA);
	}

	::System::Boolean A6AC1081E48BC31A(::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameInput))((::PBYTE)hIl2Cpp + A67D54B176101DC8_A6AC1081E48BC31A_OFFSET))(this, ED98CF975E7FF3B0);
	}
};
