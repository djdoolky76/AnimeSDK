#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassSettings.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASSSETTINGS_APPLY_OFFSET UNITYSDK_OFFSET(0x14D762B0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D762F0)

namespace UnityEngine::Experimental::Rendering::Universal
{
	inline static constexpr unsigned int RenderObjectsPassSettings_TypeDefinitionIndex = 47499;

	class RenderObjectsPassSettings : public ::UnityEngine::Rendering::Universal::RenderPassSettings
	{
	public:
		::System::Boolean usePreZ; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASSSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Void Apply(::UnityEngine::Rendering::Universal::RenderPassSettings* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASSSETTINGS_APPLY_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
