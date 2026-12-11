#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ObjectPassSettings.h"

namespace UnityEngine::Rendering::Universal { class ObjectFilterSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D93D80)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CharacterOutlinePassSettings_TypeDefinitionIndex = 47555;

	class CharacterOutlinePassSettings : public ::UnityEngine::Rendering::Universal::ObjectPassSettings
	{
	public:
		::UnityEngine::Rendering::Universal::ObjectFilterSettings* filters; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTEROUTLINEPASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
