#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define MIHOYO_HYG_LUCACONFIG_GET_AQIBAOCAMFORWARDINCOMPOSEUI_OFFSET UNITYSDK_OFFSET(0xC38E9F0)
#define MIHOYO_HYG_LUCACONFIG_GET_AQIBAOCAMFORWARDINPROJECTUI_OFFSET UNITYSDK_OFFSET(0xC38E9D0)
#define MIHOYO_HYG_LUCACONFIG_GET_AQIBAOCAMUPINCOMPOSEUI_OFFSET UNITYSDK_OFFSET(0xC38EA00)
#define MIHOYO_HYG_LUCACONFIG_GET_AQIBAOCAMUPINPROJECTUI_OFFSET UNITYSDK_OFFSET(0xC38EA10)
#define MIHOYO_HYG_LUCACONFIG_GET_CAMERALOOKATHEIGHTINCOMPOSEUI_OFFSET UNITYSDK_OFFSET(0xC38E9C0)
#define MIHOYO_HYG_LUCACONFIG_GET_CAMERALOOKATHEIGHTINPROJECTUI_OFFSET UNITYSDK_OFFSET(0xC38EA20)
#define MIHOYO_HYG_LUCACONFIG_GET_CAMERALOOKATRIGHTINCOMPOSEUI_OFFSET UNITYSDK_OFFSET(0xC38E9E0)
#define MIHOYO_HYG_LUCACONFIG_GET_CAMERALOOKATRIGHTINPROJECTUI_OFFSET UNITYSDK_OFFSET(0xC38EA30)
#define MIHOYO_HYG_LUCACONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC38EA40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LucaConfig_TypeDefinitionIndex = 12561;

	class LucaConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Single aQiBaoCamForwardInComposeUI; // 0x18
		::System::Single aQiBaoCamUpInComposeUI; // 0x1C
		::System::Single cameraLookAtRightInComposeUI; // 0x20
		::System::Single cameraLookAtHeightInComposeUI; // 0x24
		::System::Single aQiBaoCamForwardInProjectUI; // 0x28
		::System::Single aQiBaoCamUpInProjectUI; // 0x2C
		::System::Single cameraLookAtRightInProjectUI; // 0x30
		::System::Single cameraLookAtHeightInProjectUI; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCACONFIG__CTOR_OFFSET))(this);
		}

		::System::Single get_CameraLookAtHeightInComposeUI()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCACONFIG_GET_CAMERALOOKATHEIGHTINCOMPOSEUI_OFFSET))(this);
		}

		::System::Single get_AQiBaoCamForwardInProjectUI()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCACONFIG_GET_AQIBAOCAMFORWARDINPROJECTUI_OFFSET))(this);
		}

		::System::Single get_CameraLookAtRightInComposeUI()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCACONFIG_GET_CAMERALOOKATRIGHTINCOMPOSEUI_OFFSET))(this);
		}

		::System::Single get_AQiBaoCamForwardInComposeUI()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCACONFIG_GET_AQIBAOCAMFORWARDINCOMPOSEUI_OFFSET))(this);
		}

		::System::Single get_AQiBaoCamUpInComposeUI()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCACONFIG_GET_AQIBAOCAMUPINCOMPOSEUI_OFFSET))(this);
		}

		::System::Single get_AQiBaoCamUpInProjectUI()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCACONFIG_GET_AQIBAOCAMUPINPROJECTUI_OFFSET))(this);
		}

		::System::Single get_CameraLookAtHeightInProjectUI()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCACONFIG_GET_CAMERALOOKATHEIGHTINPROJECTUI_OFFSET))(this);
		}

		::System::Single get_CameraLookAtRightInProjectUI()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCACONFIG_GET_CAMERALOOKATRIGHTINPROJECTUI_OFFSET))(this);
		}
	};
}
