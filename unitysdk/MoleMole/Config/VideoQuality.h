#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int VideoQuality_TypeDefinitionIndex = 55310;

	enum class VideoQuality : ::System::Int32
	{
		HD = 1,
		LD = 3,
		CD = 2,
		SD = 0,
	};
}
