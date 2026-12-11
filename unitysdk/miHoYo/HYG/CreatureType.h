#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CreatureType_TypeDefinitionIndex = 17138;

	enum class CreatureType : ::System::Int32
	{
		Invalid = 0,
		Butterfly = 1,
		Beetle = 2,
		PaperPlane = 3,
		GroundedInsect = 4,
		Squirrel = 5,
		TumbleWeed = 6,
		DungBeetle = 7,
		Pest_Common = 8,
		BushBeetle = 9,
		Dragonfly = 10,
		Mantis = 11,
		FireFly = 12,
	};
}
