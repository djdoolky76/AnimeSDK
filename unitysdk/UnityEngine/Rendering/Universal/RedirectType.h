#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RedirectType_TypeDefinitionIndex = 27451;

	enum class RedirectType : ::System::Int32
	{
		Component = 2,
		Null = 0,
		GameObject = 1,
	};
}
