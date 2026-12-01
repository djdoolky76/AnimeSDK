#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleMultiMeshMetaData_TypeDefinitionIndex = 18528;

	struct alignas(4) GPUParticleMultiMeshMetaData
	{
		::System::UInt32 vertexStart; // 0x10
		::System::UInt32 indexStart; // 0x14
		::System::UInt32 indexCount; // 0x18
		::System::UInt32 reserved; // 0x1C
		::UnityEngine::Vector4 centerRadius; // 0x20
	};
}
