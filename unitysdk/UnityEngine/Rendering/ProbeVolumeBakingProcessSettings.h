#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/ProbeDilationSettings.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeBakingProcessSettings_SettingsVersion.h"
#include "unitysdk/UnityEngine/Rendering/VirtualOffsetSettings.h"

#define UNITYENGINE_RENDERING_PROBEVOLUMEBAKINGPROCESSSETTINGS_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x14D02F80)
#define UNITYENGINE_RENDERING_PROBEVOLUMEBAKINGPROCESSSETTINGS_SETDEFAULTS_OFFSET UNITYSDK_OFFSET(0x14D02FD0)
#define UNITYENGINE_RENDERING_PROBEVOLUMEBAKINGPROCESSSETTINGS_UPGRADE_OFFSET UNITYSDK_OFFSET(0x14D03040)
#define UNITYENGINE_RENDERING_PROBEVOLUMEBAKINGPROCESSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D03010)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeBakingProcessSettings_TypeDefinitionIndex = 54531;

	struct alignas(4) ProbeVolumeBakingProcessSettings
	{
		::UnityEngine::Rendering::ProbeVolumeBakingProcessSettings_SettingsVersion m_Version; // 0x10
		::UnityEngine::Rendering::ProbeDilationSettings dilationSettings; // 0x14
		::UnityEngine::Rendering::VirtualOffsetSettings virtualOffsetSettings; // 0x28

		::System::Void _ctor(::UnityEngine::Rendering::ProbeDilationSettings FB0927DACFF2C4B3, ::UnityEngine::Rendering::VirtualOffsetSettings A084D9C2AFCBC16C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeDilationSettings, ::UnityEngine::Rendering::VirtualOffsetSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEBAKINGPROCESSSETTINGS__CTOR_OFFSET))(this, FB0927DACFF2C4B3, A084D9C2AFCBC16C);
		}

		/*
		static ::UnityEngine::Rendering::ProbeVolumeBakingProcessSettings get_Default()
		{
			return ((::UnityEngine::Rendering::ProbeVolumeBakingProcessSettings(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEBAKINGPROCESSSETTINGS_GET_DEFAULT_OFFSET))();
		}
		*/

		::System::Void SetDefaults()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEBAKINGPROCESSSETTINGS_SETDEFAULTS_OFFSET))(this);
		}

		::System::Void Upgrade()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEBAKINGPROCESSSETTINGS_UPGRADE_OFFSET))(this);
		}
	};
}
