#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/ComputeBufferHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/GPUParticleSubData.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_ParticleBufferData_TypeDefinitionIndex = 47753;

	struct alignas(4) GPUParticleFeature_ParticleBufferData
	{
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle positionTexture; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle cullingBuffer; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle argsBuffer; // 0x20
		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle cullingCounterBuffer; // 0x28
		::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData cbufferSubData; // 0x30
		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle sortedCullingBuffer; // 0x220
		::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle flattenedRotationBuffer; // 0x228
		::System::Int32 flattenedRotationCount; // 0x230
	};
}
