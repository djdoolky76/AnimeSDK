#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsRendering_SettingsPanel; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS1_0__CREATEMAPOVERLAYSIZE_B__0_OFFSET UNITYSDK_OFFSET(0x14EC9040)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS1_0__CREATEMAPOVERLAYSIZE_B__1_OFFSET UNITYSDK_OFFSET(0x14EC9090)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC72D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsRendering_WidgetFactory___c__DisplayClass1_0_TypeDefinitionIndex = 48283;

	class DebugDisplaySettingsRendering_WidgetFactory___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DebugDisplaySettingsRendering_SettingsPanel* panel; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _CreateMapOverlaySize_b__0()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS1_0__CREATEMAPOVERLAYSIZE_B__0_OFFSET))(this);
		}

		::System::Void _CreateMapOverlaySize_b__1(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSRENDERING_WIDGETFACTORY___C__DISPLAYCLASS1_0__CREATEMAPOVERLAYSIZE_B__1_OFFSET))(this, E195662459BB85EA);
		}
	};
}
