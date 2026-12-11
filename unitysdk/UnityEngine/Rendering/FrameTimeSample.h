#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RENDERING_FRAMETIMESAMPLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C8D4D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int FrameTimeSample_TypeDefinitionIndex = 54190;

	struct alignas(4) FrameTimeSample
	{
		::System::Single FramesPerSecond; // 0x10
		::System::Single FullFrameTime; // 0x14
		::System::Single MainThreadCPUFrameTime; // 0x18
		::System::Single MainThreadCPUPresentWaitTime; // 0x1C
		::System::Single RenderThreadCPUFrameTime; // 0x20
		::System::Single GPUFrameTime; // 0x24

		::System::Void _ctor(::System::Single B8B849821E7A6C5F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FRAMETIMESAMPLE__CTOR_OFFSET))(this, B8B849821E7A6C5F);
		}
	};
}
