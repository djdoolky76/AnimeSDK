#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class PostProcessPass; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PostProcessPass___c__DisplayClass91_0_TypeDefinitionIndex = 48245;

	struct alignas(8) PostProcessPass___c__DisplayClass91_0
	{
		::UnityEngine::Rendering::RTHandle* destination; // 0x10
		::UnityEngine::Rendering::RTHandle* source; // 0x18
		::UnityEngine::Rendering::CommandBuffer* cmd; // 0x20
		::UnityEngine::Rendering::Universal::PostProcessPass* __4__this; // 0x28
		::System::Int32 amountOfPassesRemaining; // 0x30
	};
}
