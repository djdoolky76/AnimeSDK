#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_PROFILING_PIPELINE_RENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D929C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderPipeline_Profiling_Pipeline_Renderer_TypeDefinitionIndex = 47540;

	class UniversalRenderPipeline_Profiling_Pipeline_Renderer : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_setup()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_Pipeline_Renderer_TypeDefinitionIndex)->GetStaticField(0x295A8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_setupCullingParameters()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_Pipeline_Renderer_TypeDefinitionIndex)->GetStaticField(0x295B0, 2);
		}
		// static const ::System::String* k_Name; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_PROFILING_PIPELINE_RENDERER__CCTOR_OFFSET))();
		}
	};
}
