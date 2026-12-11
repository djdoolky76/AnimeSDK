#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_MULTIPLAYERGAMES_GAMEACTIONBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xB1DBF10)

namespace miHoYo::HYG::MultiplayerGames
{
	inline static constexpr unsigned int GameActionBase_TypeDefinitionIndex = 6619;

	class GameActionBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_GAMEACTIONBASE__CTOR_OFFSET))(this);
		}
	};
}
