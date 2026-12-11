#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class DebugUI_Widget; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSCOMMON_WIDGETFACTORY_CREATEMISSINGDEBUGSHADERSWARNING_OFFSET UNITYSDK_OFFSET(0x14E183D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsCommon_WidgetFactory_TypeDefinitionIndex = 47857;

	class DebugDisplaySettingsCommon_WidgetFactory : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::DebugUI_Widget* CreateMissingDebugShadersWarning()
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSCOMMON_WIDGETFACTORY_CREATEMISSINGDEBUGSHADERSWARNING_OFFSET))();
		}
	};
}
