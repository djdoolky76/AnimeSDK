#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/CanvasPass_PassSettings.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_SETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC7E20)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BottomViewFeature_BottomViewPass_Settings_TypeDefinitionIndex = 47702;

	class BottomViewFeature_BottomViewPass_Settings : public ::UnityEngine::Rendering::Universal::Internal::CanvasPass_PassSettings
	{
	public:
		::System::Boolean desktopConsoleProcessing; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BOTTOMVIEWFEATURE_BOTTOMVIEWPASS_SETTINGS__CTOR_OFFSET))(this);
		}
	};
}
