#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class DebugUI_Widget; }
namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsLighting_SettingsPanel; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_WIDGETFACTORY_CREATEHDRDEBUGMODE_OFFSET UNITYSDK_OFFSET(0x14E2F2A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_WIDGETFACTORY_CREATELIGHTINGDEBUGMODE_OFFSET UNITYSDK_OFFSET(0x14E2EF90)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_WIDGETFACTORY_CREATELIGHTINGFEATURES_OFFSET UNITYSDK_OFFSET(0x14E2F150)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsLighting_WidgetFactory_TypeDefinitionIndex = 47932;

	class DebugDisplaySettingsLighting_WidgetFactory : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::DebugUI_Widget* CreateLightingDebugMode(::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_WIDGETFACTORY_CREATELIGHTINGDEBUGMODE_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateLightingFeatures(::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_WIDGETFACTORY_CREATELIGHTINGFEATURES_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateHDRDebugMode(::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_WIDGETFACTORY_CREATEHDRDEBUGMODE_OFFSET))(F67408ECACB668A2);
		}
	};
}
