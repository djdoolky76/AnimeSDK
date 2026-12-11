#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Enum; }
namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsLighting_SettingsPanel; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_WIDGETFACTORY___C__DISPLAYCLASS1_0__CREATELIGHTINGFEATURES_B__0_OFFSET UNITYSDK_OFFSET(0x14E2F5C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_WIDGETFACTORY___C__DISPLAYCLASS1_0__CREATELIGHTINGFEATURES_B__1_OFFSET UNITYSDK_OFFSET(0x14E2F630)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_WIDGETFACTORY___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14E2F290)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsLighting_WidgetFactory___c__DisplayClass1_0_TypeDefinitionIndex = 47930;

	class DebugDisplaySettingsLighting_WidgetFactory___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DebugDisplaySettingsLighting_SettingsPanel* panel; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_WIDGETFACTORY___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Enum* _CreateLightingFeatures_b__0()
		{
			return ((::System::Enum*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_WIDGETFACTORY___C__DISPLAYCLASS1_0__CREATELIGHTINGFEATURES_B__0_OFFSET))(this);
		}

		::System::Void _CreateLightingFeatures_b__1(::System::Enum* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Enum*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSLIGHTING_WIDGETFACTORY___C__DISPLAYCLASS1_0__CREATELIGHTINGFEATURES_B__1_OFFSET))(this, E195662459BB85EA);
		}
	};
}
