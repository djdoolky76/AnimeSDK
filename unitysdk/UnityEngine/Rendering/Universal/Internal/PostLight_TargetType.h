#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int PostLight_TargetType_TypeDefinitionIndex = 27861;

	enum class PostLight_TargetType : ::System::Int32
	{
		Character = 2,
		All = 0,
		Scene = 1,
	};
}
