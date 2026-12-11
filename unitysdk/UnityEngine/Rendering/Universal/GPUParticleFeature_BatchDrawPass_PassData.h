#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/GPUParticleSubData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticleFeature_ParticleBufferData.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_BatchGroup; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_DrawPassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHDRAWPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF45D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_BatchDrawPass_PassData_TypeDefinitionIndex = 47770;

	class GPUParticleFeature_BatchDrawPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchGroup* batchGroup; // 0x10
		::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData cbufferSubData; // 0x18
		::UnityEngine::Rendering::Universal::GPUParticleFeature_DrawPassSettings* drawingSettings; // 0x208
		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData sharedBuffers; // 0x210
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepth; // 0x438
		::UnityEngine::Vector2Int targetSize; // 0x440
		::UnityEngine::Vector3 windDirection; // 0x448
		::UnityEngine::Vector3 cameraPosition; // 0x454
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraColor; // 0x460

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHDRAWPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
