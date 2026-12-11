#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticleFeature_ParticleBufferData.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_DrawPassSettings; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_ParticleData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DEC8C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_DrawPass_PassData_TypeDefinitionIndex = 47761;

	class GPUParticleFeature_DrawPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::GPUParticleFeature_DrawPassSettings* drawingSettings; // 0x10
		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData particleBuffers; // 0x18
		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* particleData; // 0x240
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraColor; // 0x248
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepth; // 0x250
		::UnityEngine::Experimental::Rendering::GraphicsFormat colorFormat; // 0x258
		::UnityEngine::Vector3 windDirection; // 0x25C
		::UnityEngine::Vector2Int targetSize; // 0x268
		::UnityEngine::Vector3 cameraPosition; // 0x270
		::UnityEngine::Experimental::Rendering::GraphicsFormat depthFormat; // 0x27C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DRAWPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
