#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class DebugUI_Foldout; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSCOMMON_SETTINGSPANEL___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14E185B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSCOMMON_SETTINGSPANEL___C__DISPLAYCLASS3_0___CTOR_B__0_OFFSET UNITYSDK_OFFSET(0x14E185C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsCommon_SettingsPanel___c__DisplayClass3_0_TypeDefinitionIndex = 47858;

	class DebugDisplaySettingsCommon_SettingsPanel___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::DebugUI_Foldout* foldout; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSCOMMON_SETTINGSPANEL___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void __ctor_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEBUGDISPLAYSETTINGSCOMMON_SETTINGSPANEL___C__DISPLAYCLASS3_0___CTOR_B__0_OFFSET))(this);
		}
	};
}
