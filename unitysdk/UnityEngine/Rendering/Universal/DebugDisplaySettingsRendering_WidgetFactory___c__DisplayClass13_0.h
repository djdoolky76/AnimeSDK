#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsRendering_SettingsPanel; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS13_0__CREATEPIXELVALUERANGEMAX_B__0_OFFSET UNITYSDK_OFFSET(0x14EC8F90)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS13_0__CREATEPIXELVALUERANGEMAX_B__1_OFFSET UNITYSDK_OFFSET(0x14EC8FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS13_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC8770)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsRendering_WidgetFactory___c__DisplayClass13_0_TypeDefinitionIndex = 48282;

	class DebugDisplaySettingsRendering_WidgetFactory___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* panel; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS13_0__CTOR_OFFSET))(this);
		}

		::System::Single _CreatePixelValueRangeMax_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS13_0__CREATEPIXELVALUERANGEMAX_B__0_OFFSET))(this);
		}

		::System::Void _CreatePixelValueRangeMax_b__1(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS13_0__CREATEPIXELVALUERANGEMAX_B__1_OFFSET))(this, E195662459BB85EA);
		}
	};
}
