#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int SinkAllThenRiseAllPhaseType_TypeDefinitionIndex = 86050;

	enum class SinkAllThenRiseAllPhaseType : ::System::Int32
	{
		SinkAndRise = 0,
		Rise = 2,
		Sink = 1,
	};
}
