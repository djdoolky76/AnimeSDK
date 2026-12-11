#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_PROFILING_RENDERBLOCK__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DAF280)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScriptableRenderer_Profiling_RenderBlock_TypeDefinitionIndex = 47607;

	class ScriptableRenderer_Profiling_RenderBlock : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_mainRenderingTransparent()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_RenderBlock_TypeDefinitionIndex)->GetStaticField(0x293F8, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_beforeRendering()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_RenderBlock_TypeDefinitionIndex)->GetStaticField(0x29400, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_afterRendering()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_RenderBlock_TypeDefinitionIndex)->GetStaticField(0x29408, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_mainRenderingOpaque()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(ScriptableRenderer_Profiling_RenderBlock_TypeDefinitionIndex)->GetStaticField(0x29410, 2);
		}
		// static const ::System::String* k_Name; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_PROFILING_RENDERBLOCK__CCTOR_OFFSET))();
		}
	};
}
