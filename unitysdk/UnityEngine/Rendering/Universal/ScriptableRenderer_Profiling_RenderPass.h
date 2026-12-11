#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_PROFILING_RENDERPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DAF350)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScriptableRenderer_Profiling_RenderPass_TypeDefinitionIndex = 47608;

	class ScriptableRenderer_Profiling_RenderPass : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_configure()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_RenderPass_TypeDefinitionIndex)->GetStaticField(0x29418, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_setRenderPassAttachments()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_RenderPass_TypeDefinitionIndex)->GetStaticField(0x29420, 2);
		}
		// static const ::System::String* k_Name; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_PROFILING_RENDERPASS__CCTOR_OFFSET))();
		}
	};
}
