#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERPASSSETTINGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x14E78770)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E609D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RenderPassSettings_TypeDefinitionIndex = 48126;

	class RenderPassSettings : public ::System::Object
	{
	public:
		::System::Boolean isValid; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERPASSSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERPASSSETTINGS_CLEAR_OFFSET))(this);
		}
	};
}
