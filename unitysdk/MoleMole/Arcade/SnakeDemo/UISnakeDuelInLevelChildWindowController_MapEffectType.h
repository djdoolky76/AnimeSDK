#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Arcade::SnakeDemo
{
	inline static constexpr unsigned int UISnakeDuelInLevelChildWindowController_MapEffectType_TypeDefinitionIndex = 100630;

	enum class UISnakeDuelInLevelChildWindowController_MapEffectType : ::System::Int32
	{
		Eat = 1,
		Hit = 2,
		ItemIdle = 3,
		None = 0,
	};
}
