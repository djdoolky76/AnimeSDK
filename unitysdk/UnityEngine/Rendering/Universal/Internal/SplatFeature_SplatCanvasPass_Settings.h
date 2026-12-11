#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/CanvasPass_PassSettings.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_SETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E5D520)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int SplatFeature_SplatCanvasPass_Settings_TypeDefinitionIndex = 48022;

	class SplatFeature_SplatCanvasPass_Settings : public ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings
	{
	public:
		::System::Single damping; // 0x40
		::System::Boolean clear; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_SPLATCANVASPASS_SETTINGS__CTOR_OFFSET))(this);
		}
	};
}
