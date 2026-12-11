#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsRendering_SettingsPanel; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS12_0__CREATEPIXELVALUERANGEMIN_B__0_OFFSET UNITYSDK_OFFSET(0x14EC8EE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS12_0__CREATEPIXELVALUERANGEMIN_B__1_OFFSET UNITYSDK_OFFSET(0x14EC8F30)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS12_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC8650)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsRendering_WidgetFactory___c__DisplayClass12_0_TypeDefinitionIndex = 48281;

	class DebugDisplaySettingsRendering_WidgetFactory___c__DisplayClass12_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* panel; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS12_0__CTOR_OFFSET))(this);
		}

		::System::Single _CreatePixelValueRangeMin_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS12_0__CREATEPIXELVALUERANGEMIN_B__0_OFFSET))(this);
		}

		::System::Void _CreatePixelValueRangeMin_b__1(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS12_0__CREATEPIXELVALUERANGEMIN_B__1_OFFSET))(this, E195662459BB85EA);
		}
	};
}
