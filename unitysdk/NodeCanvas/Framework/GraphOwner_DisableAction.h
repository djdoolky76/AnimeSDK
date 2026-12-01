#pragma once
#include "unitysdk/unitysdk.h"

namespace NodeCanvas::Framework
{
	inline static constexpr unsigned int GraphOwner_DisableAction_TypeDefinitionIndex = 31032;

	enum class GraphOwner_DisableAction : ::System::Int32
	{
		DoNothing = 2,
		DisableBehaviour = 0,
		PauseBehaviour = 1,
	};
}
