#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterRenderResult_TypeDefinitionIndex = 18508;

	struct alignas(4) EmitterRenderResult
	{
		::UnityEngine::Vector4 boundsMin; // 0x10
		::UnityEngine::Vector4 boundsMax; // 0x20
		::System::Int32 aliveCount; // 0x30
		::System::Int32 visible; // 0x34
		::System::Int32 pad0; // 0x38
		::System::Int32 pad1; // 0x3C
	};
}
