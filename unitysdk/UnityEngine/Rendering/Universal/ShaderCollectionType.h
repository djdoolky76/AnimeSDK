#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShaderCollectionType_TypeDefinitionIndex = 28242;

	enum class ShaderCollectionType : ::System::Int32
	{
		UI = 0,
		Effect = 3,
		Character = 1,
		Scene = 2,
	};
}
