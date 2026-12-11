#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WeatherExtendType_TypeDefinitionIndex = 38219;

	enum class WeatherExtendType : ::System::Int32
	{
		None = 0,
		Rainbow = 1,
		Foggy = 2,
		Meteorshower = 3,
		Majormeteorshower = 4,
		Surfacesnow = 5,
		Surfacefrost = 6,
		Aurora = 7,
		Iridescence = 8,
	};
}
