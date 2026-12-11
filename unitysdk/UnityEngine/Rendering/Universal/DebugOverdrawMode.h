#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugOverdrawMode_TypeDefinitionIndex = 61721;

	enum class DebugOverdrawMode : ::System::Int32
	{
		None = 0,
		Opaque = 1,
		Transparent = 2,
		All = 3,
	};
}
