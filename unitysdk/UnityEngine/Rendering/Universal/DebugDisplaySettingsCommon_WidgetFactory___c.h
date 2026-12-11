#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSCOMMON_WIDGETFACTORY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E184C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSCOMMON_WIDGETFACTORY___C__CREATEMISSINGDEBUGSHADERSWARNING_B__0_0_OFFSET UNITYSDK_OFFSET(0x14E184F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSCOMMON_WIDGETFACTORY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E184E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsCommon_WidgetFactory___c_TypeDefinitionIndex = 47856;

	class DebugDisplaySettingsCommon_WidgetFactory___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsCommon_WidgetFactory___c_TypeDefinitionIndex)->GetStaticField(0x295E8, 2);
		}
		static ::System::Func_1<::System::Boolean>** StaticGet___9__0_0()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DebugDisplaySettingsCommon_WidgetFactory___c_TypeDefinitionIndex)->GetStaticField(0x295F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSCOMMON_WIDGETFACTORY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSCOMMON_WIDGETFACTORY___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _CreateMissingDebugShadersWarning_b__0_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSCOMMON_WIDGETFACTORY___C__CREATEMISSINGDEBUGSHADERSWARNING_B__0_0_OFFSET))(this);
		}
	};
}
