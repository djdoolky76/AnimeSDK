#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RenderPipelineVersion_TypeDefinitionIndex = 27205;

	enum class RenderPipelineVersion : ::System::Int32
	{
		OB1_3 = 3,
		CB3 = 0,
		OB1_2 = 2,
		OB2_0 = 6,
		ClientCG = 9999,
		NotSet = -1,
		OB1_5 = 5,
		OB1_4 = 4,
		OB1_0 = 1,
	};
}
