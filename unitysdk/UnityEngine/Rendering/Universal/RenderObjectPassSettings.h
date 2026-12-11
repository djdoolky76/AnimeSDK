#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ObjectPassSettings.h"

namespace UnityEngine::Rendering::Universal { class ObjectFilterSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD03B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RenderObjectPassSettings_TypeDefinitionIndex = 47736;

	class RenderObjectPassSettings : public ::UnityEngine::Rendering::Universal::ObjectPassSettings
	{
	public:
		::UnityEngine::Rendering::Universal::ObjectFilterSettings* filters; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTPASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
