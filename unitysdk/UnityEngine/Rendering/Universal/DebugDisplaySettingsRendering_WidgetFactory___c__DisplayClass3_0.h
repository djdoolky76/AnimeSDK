#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsRendering_SettingsPanel; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS3_0__CREATEWIREFRAMENOTSUPPORTEDWARNING_B__0_OFFSET UNITYSDK_OFFSET(0x14EC9270)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC75F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsRendering_WidgetFactory___c__DisplayClass3_0_TypeDefinitionIndex = 48285;

	class DebugDisplaySettingsRendering_WidgetFactory___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* panel; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _CreateWireframeNotSupportedWarning_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS3_0__CREATEWIREFRAMENOTSUPPORTEDWARNING_B__0_OFFSET))(this);
		}
	};
}
