#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Rendering { class DebugDisplaySettingsVolume; }
namespace UnityEngine::Rendering { class DebugUI_Table; }

#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_SETTINGSPANEL_REFRESH_OFFSET UNITYSDK_OFFSET(0x14C855C0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_SETTINGSPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0x14C80EB0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_SETTINGSPANEL___CTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0x14C859B0)
#define UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_SETTINGSPANEL___CTOR_B__0_1_OFFSET UNITYSDK_OFFSET(0x14C859C0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugDisplaySettingsVolume_SettingsPanel_TypeDefinitionIndex = 54163;

	class DebugDisplaySettingsVolume_SettingsPanel
	{
	public:
		::UnityEngine::Rendering::DebugUI_Table* m_VolumeTable; // 0x28

		::System::Void _ctor(::UnityEngine::Rendering::DebugDisplaySettingsVolume* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DebugDisplaySettingsVolume*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_SETTINGSPANEL__CTOR_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_SETTINGSPANEL_REFRESH_OFFSET))(this);
		}

		::System::Void __ctor_b__0_0(::System::Object* FFBE49A82BA1ACC4, ::System::Int32 E964CBD06976B19C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_SETTINGSPANEL___CTOR_B__0_0_OFFSET))(this, FFBE49A82BA1ACC4, E964CBD06976B19C);
		}

		::System::Void __ctor_b__0_1(::System::Object* FFBE49A82BA1ACC4, ::UnityEngine::Object* E964CBD06976B19C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGDISPLAYSETTINGSVOLUME_SETTINGSPANEL___CTOR_B__0_1_OFFSET))(this, FFBE49A82BA1ACC4, E964CBD06976B19C);
		}
	};
}
