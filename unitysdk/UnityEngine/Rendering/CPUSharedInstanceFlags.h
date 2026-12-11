#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/InstanceFlags.h"
#include "unitysdk/UnityEngine/Rendering/TransformUpdateFlags.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int CPUSharedInstanceFlags_TypeDefinitionIndex = 17533;

	struct alignas(4) CPUSharedInstanceFlags
	{
		::UnityEngine::Rendering::TransformUpdateFlags transformUpdateFlags; // 0x10
		::UnityEngine::Rendering::InstanceFlags instanceFlags; // 0x11
	};
}
