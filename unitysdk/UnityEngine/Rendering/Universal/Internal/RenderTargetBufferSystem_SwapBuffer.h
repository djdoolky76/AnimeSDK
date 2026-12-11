#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class RTHandle; }

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int RenderTargetBufferSystem_SwapBuffer_TypeDefinitionIndex = 47943;

	struct alignas(8) RenderTargetBufferSystem_SwapBuffer
	{
		::UnityEngine::Rendering::RTHandle* rtMSAA; // 0x10
		::UnityEngine::Rendering::RTHandle* rtResolve; // 0x18
		::System::String* name; // 0x20
		::System::Int32 msaa; // 0x28
	};
}
