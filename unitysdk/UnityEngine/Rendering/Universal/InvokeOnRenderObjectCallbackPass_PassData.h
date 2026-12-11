#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INVOKEONRENDEROBJECTCALLBACKPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D1ABF0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int InvokeOnRenderObjectCallbackPass_PassData_TypeDefinitionIndex = 47210;

	class InvokeOnRenderObjectCallbackPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle colorTarget; // 0x10
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle depthTarget; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INVOKEONRENDEROBJECTCALLBACKPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
