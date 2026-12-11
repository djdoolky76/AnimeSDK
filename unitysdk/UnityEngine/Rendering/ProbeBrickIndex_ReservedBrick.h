#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/ProbeBrickIndex_Brick.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeBrickIndex_ReservedBrick_TypeDefinitionIndex = 54519;

	struct alignas(4) ProbeBrickIndex_ReservedBrick
	{
		::UnityEngine::Rendering::ProbeBrickIndex_Brick brick; // 0x10
		::System::Int32 flattenedIdx; // 0x20
	};
}
