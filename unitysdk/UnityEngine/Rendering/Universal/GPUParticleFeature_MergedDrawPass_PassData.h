#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_DrawPassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDDRAWPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DEF080)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_MergedDrawPass_PassData_TypeDefinitionIndex = 47764;

	class GPUParticleFeature_MergedDrawPass_PassData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* entries; // 0x10
		::UnityEngine::Rendering::Universal::GPUParticleFeature_DrawPassSettings* drawingSettings; // 0x18
		::UnityEngine::Vector3 cameraPosition; // 0x20
		::UnityEngine::Vector3 windDirection; // 0x2C
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraDepth; // 0x38
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle cameraColor; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDDRAWPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
