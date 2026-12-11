#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/GameInput.h"

#define E6BB3C50599A90DF_A6AC1081E48BC31A_OFFSET UNITYSDK_OFFSET(0x88506A0)
#define E6BB3C50599A90DF__CTOR_OFFSET UNITYSDK_OFFSET(0x8850740)

inline static constexpr unsigned int E6BB3C50599A90DF_TypeDefinitionIndex = 19376;

class E6BB3C50599A90DF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E6BB3C50599A90DF__CTOR_OFFSET))(this);
	}

	::System::Boolean A6AC1081E48BC31A(::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameInput))((::PBYTE)hIl2Cpp + E6BB3C50599A90DF_A6AC1081E48BC31A_OFFSET))(this, ED98CF975E7FF3B0);
	}
};
