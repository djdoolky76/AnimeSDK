#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsMaterial_SettingsPanel; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__DISPLAYCLASS4_0__CREATEALBEDOCUSTOMCOLOR_B__0_OFFSET UNITYSDK_OFFSET(0x14E282B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__DISPLAYCLASS4_0__CREATEALBEDOCUSTOMCOLOR_B__1_OFFSET UNITYSDK_OFFSET(0x14E28310)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__DISPLAYCLASS4_0__CREATEALBEDOCUSTOMCOLOR_B__2_OFFSET UNITYSDK_OFFSET(0x14E28370)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14E27260)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsMaterial_WidgetFactory___c__DisplayClass4_0_TypeDefinitionIndex = 47901;

	class DebugDisplaySettingsMaterial_WidgetFactory___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel* panel; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color _CreateAlbedoCustomColor_b__0()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__DISPLAYCLASS4_0__CREATEALBEDOCUSTOMCOLOR_B__0_OFFSET))(this);
		}

		::System::Void _CreateAlbedoCustomColor_b__1(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__DISPLAYCLASS4_0__CREATEALBEDOCUSTOMCOLOR_B__1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean _CreateAlbedoCustomColor_b__2()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__DISPLAYCLASS4_0__CREATEALBEDOCUSTOMCOLOR_B__2_OFFSET))(this);
		}
	};
}
