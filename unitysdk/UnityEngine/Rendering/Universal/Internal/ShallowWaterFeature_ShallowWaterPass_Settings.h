#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/CanvasPass_PassSettings.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_SETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC09B0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ShallowWaterFeature_ShallowWaterPass_Settings_TypeDefinitionIndex = 47690;

	class ShallowWaterFeature_ShallowWaterPass_Settings : public ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings
	{
	public:
		::System::Single damping; // 0x40
		::System::Single normalStrength; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SHALLOWWATERFEATURE_SHALLOWWATERPASS_SETTINGS__CTOR_OFFSET))(this);
		}
	};
}
