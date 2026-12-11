#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal::Internal { class DeferredLights; }

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DeferredLights___c__DisplayClass18_0_TypeDefinitionIndex = 48060;

	struct alignas(8) DeferredLights___c__DisplayClass18_0
	{
		::UnityEngine::Rendering::Universal::Internal::DeferredLights* __4__this; // 0x10
		::UnityEngine::Rendering::CommandBuffer* cmd; // 0x18
	};
}
