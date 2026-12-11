#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_PROFILING_PIPELINE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D927A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderPipeline_Profiling_Pipeline_TypeDefinitionIndex = 47542;

	class UniversalRenderPipeline_Profiling_Pipeline : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_beginContextRendering()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x29480, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_initializeRenderingData()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x29488, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_initializeLightData()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x29490, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_beginCameraRendering()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x29498, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_initializeStackedCameraData()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x294A0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_endContextRendering()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x294A8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_endCameraRendering()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x294B0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_getPerObjectLightFlags()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x294B8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_initializeShadowData()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x294C0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_initializeAdditionalCameraData()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x294C8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_setupPerCameraShaderConstants()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x294D0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_setupPerFrameShaderConstants()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x294D8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_initializeCameraData()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x294E0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_getMainLightIndex()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_Pipeline_TypeDefinitionIndex)->GetStaticField(0x294E8, 2);
		}
		// static const ::System::String* k_Name; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_PROFILING_PIPELINE__CCTOR_OFFSET))();
		}
	};
}
