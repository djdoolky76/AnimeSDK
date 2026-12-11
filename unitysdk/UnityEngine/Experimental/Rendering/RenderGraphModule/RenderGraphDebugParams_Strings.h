#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/DebugUI_Widget_NameAndTooltip.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_STRINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CE64E0)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphDebugParams_Strings_TypeDefinitionIndex = 54442;

	class RenderGraphDebugParams_Strings : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_DisablePassCulling()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(RenderGraphDebugParams_Strings_TypeDefinitionIndex)->GetStaticField(0x28760, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_EnableLogging()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(RenderGraphDebugParams_Strings_TypeDefinitionIndex)->GetStaticField(0x28770, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_ImmediateMode()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(RenderGraphDebugParams_Strings_TypeDefinitionIndex)->GetStaticField(0x28780, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_LogFrameInformation()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(RenderGraphDebugParams_Strings_TypeDefinitionIndex)->GetStaticField(0x28790, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_LogResources()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(RenderGraphDebugParams_Strings_TypeDefinitionIndex)->GetStaticField(0x287A0, 2);
		}
		static ::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip* StaticGet_ClearRenderTargetsAtCreation()
		{
			return (::UnityEngine::Rendering::DebugUI_Widget_NameAndTooltip*)Il2CppClass::FromTypeDefinitionIndex(RenderGraphDebugParams_Strings_TypeDefinitionIndex)->GetStaticField(0x287B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPHDEBUGPARAMS_STRINGS__CCTOR_OFFSET))();
		}
	};
}
