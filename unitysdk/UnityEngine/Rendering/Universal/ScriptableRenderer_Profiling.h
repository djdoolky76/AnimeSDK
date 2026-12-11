#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_PROFILING__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DAEF60)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScriptableRenderer_Profiling_TypeDefinitionIndex = 47609;

	class ScriptableRenderer_Profiling : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_beginXRRendering()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28A88, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_setupRenderPasses()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28A90, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_onRecordRenderGraph()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28A98, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_endXRRendering()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28AA0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_internalStartRendering()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28AA8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_clearRenderingState()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28AB0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_initFrame()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28AB8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_setupLights()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28AC0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_physicsSimulateStart()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28AC8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_sortRenderPasses()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28AD0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_initRenderGraphFrame()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28AD8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_vfxProcessCamera()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28AE0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_execute()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28AE8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_internalFinishRendering()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28AF0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_setMRTAttachmentsList()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28AF8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_setupCamera()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28B00, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_setupFrameData()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28B08, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_drawGizmos()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28B10, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_addRenderPasses()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28B18, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_setPerCameraShaderVariables()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28B20, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_setAttachmentList()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28B28, 2);
		}
		// static const ::System::String* k_Name; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_PROFILING__CCTOR_OFFSET))();
		}
	};
}
