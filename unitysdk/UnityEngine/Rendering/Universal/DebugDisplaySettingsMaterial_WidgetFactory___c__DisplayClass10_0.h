#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsMaterial_SettingsPanel; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__DISPLAYCLASS10_0__CREATEMETALLICMAXVALUE_B__0_OFFSET UNITYSDK_OFFSET(0x14E27D00)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__DISPLAYCLASS10_0__CREATEMETALLICMAXVALUE_B__1_OFFSET UNITYSDK_OFFSET(0x14E27D50)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__DISPLAYCLASS10_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14E27980)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsMaterial_WidgetFactory___c__DisplayClass10_0_TypeDefinitionIndex = 47897;

	class DebugDisplaySettingsMaterial_WidgetFactory___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel* panel; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__DISPLAYCLASS10_0__CTOR_OFFSET))(this);
		}

		::System::Single _CreateMetallicMaxValue_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__DISPLAYCLASS10_0__CREATEMETALLICMAXVALUE_B__0_OFFSET))(this);
		}

		::System::Void _CreateMetallicMaxValue_b__1(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY___C__DISPLAYCLASS10_0__CREATEMETALLICMAXVALUE_B__1_OFFSET))(this, E195662459BB85EA);
		}
	};
}
