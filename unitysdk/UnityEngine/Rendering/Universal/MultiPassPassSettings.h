#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassSettings.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_MULTIPASSPASSSETTINGS_APPLY_OFFSET UNITYSDK_OFFSET(0x14DF5B60)
#define UNITYENGINE_RENDERING_UNIVERSAL_MULTIPASSPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF5B50)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MultiPassPassSettings_TypeDefinitionIndex = 47778;

	class MultiPassPassSettings : public ::UnityEngine::Rendering::Universal::RenderPassSettings
	{
	public:
		::System::Single drawCountScale; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MULTIPASSPASSSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Void Apply(::UnityEngine::Rendering::Universal::RenderPassSettings* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MULTIPASSPASSSETTINGS_APPLY_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
