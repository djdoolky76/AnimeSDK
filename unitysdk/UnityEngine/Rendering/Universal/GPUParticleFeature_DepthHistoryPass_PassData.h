#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class CameraPersistentRT; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DEPTHHISTORYPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF4E10)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_DepthHistoryPass_PassData_TypeDefinitionIndex = 47772;

	class GPUParticleFeature_DepthHistoryPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Material* material; // 0x10
		::UnityEngine::Rendering::Universal::CameraPersistentRT* historyDepth; // 0x18
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepth; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_DEPTHHISTORYPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
