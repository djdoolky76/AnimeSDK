#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class DebugUI_Widget; }
namespace UnityEngine::Rendering::Universal { class DebugDisplaySettingsMaterial_SettingsPanel; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEALBEDOCUSTOMCOLOR_OFFSET UNITYSDK_OFFSET(0x14E27120)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEALBEDOHUETOLERANCE_OFFSET UNITYSDK_OFFSET(0x14E274B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEALBEDOMAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0x14E27390)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEALBEDOMINLUMINANCE_OFFSET UNITYSDK_OFFSET(0x14E27270)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEALBEDOPRESET_OFFSET UNITYSDK_OFFSET(0x14E26ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEALBEDOSATURATIONTOLERANCE_OFFSET UNITYSDK_OFFSET(0x14E27600)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEMATERIALOVERRIDE_OFFSET UNITYSDK_OFFSET(0x14E26900)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEMATERIALVALIDATIONMODE_OFFSET UNITYSDK_OFFSET(0x14E26C80)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEMETALLICMAXVALUE_OFFSET UNITYSDK_OFFSET(0x14E27870)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEMETALLICMINVALUE_OFFSET UNITYSDK_OFFSET(0x14E27750)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEVERTEXATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14E26AC0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsMaterial_WidgetFactory_TypeDefinitionIndex = 47907;

	class DebugDisplaySettingsMaterial_WidgetFactory : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::DebugUI_Widget* CreateMaterialOverride(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEMATERIALOVERRIDE_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateVertexAttribute(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEVERTEXATTRIBUTE_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateMaterialValidationMode(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEMATERIALVALIDATIONMODE_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateAlbedoPreset(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEALBEDOPRESET_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateAlbedoCustomColor(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEALBEDOCUSTOMCOLOR_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateAlbedoMinLuminance(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEALBEDOMINLUMINANCE_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateAlbedoMaxLuminance(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEALBEDOMAXLUMINANCE_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateAlbedoHueTolerance(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEALBEDOHUETOLERANCE_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateAlbedoSaturationTolerance(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEALBEDOSATURATIONTOLERANCE_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateMetallicMinValue(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEMETALLICMINVALUE_OFFSET))(F67408ECACB668A2);
		}

		static ::UnityEngine::Rendering::DebugUI_Widget* CreateMetallicMaxValue(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel* F67408ECACB668A2)
		{
			return ((::UnityEngine::Rendering::DebugUI_Widget*(*)(::UnityEngine::Rendering::Universal::DebugDisplaySettingsMaterial_SettingsPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSMATERIAL_WIDGETFACTORY_CREATEMETALLICMAXVALUE_OFFSET))(F67408ECACB668A2);
		}
	};
}
