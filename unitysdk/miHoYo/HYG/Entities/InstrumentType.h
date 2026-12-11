#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InstrumentType_TypeDefinitionIndex = 10129;

	enum class InstrumentType : ::System::Int32
	{
		Guitar = 1,
		Flute = 2,
		Drum = 3,
		Maracas = 4,
	};
}
