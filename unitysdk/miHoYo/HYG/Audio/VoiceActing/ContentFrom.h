#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio::VoiceActing
{
	inline static constexpr unsigned int ContentFrom_TypeDefinitionIndex = 10854;

	enum class ContentFrom : ::System::Int32
	{
		Performance = 1,
		CutScene = 2,
		Other = 3,
	};
}
