#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SelectiveSceneEffectController_PropertyState_TypeDefinitionIndex = 27435;

	struct alignas(4) SelectiveSceneEffectController_PropertyState
	{
		::System::Int32 index; // 0x10
		::System::Boolean existed; // 0x14
		::System::Byte _padding0[0x3];
		::System::Single value; // 0x18
	};
}
