#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EPlatformEnum.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONISTARGETPLATFORM_CLEAR_OFFSET UNITYSDK_OFFSET(0xAE9DE40)
#define MIHOYO_HYG_SETTINGCONDITIONISTARGETPLATFORM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE9DEE0)
#define MIHOYO_HYG_SETTINGCONDITIONISTARGETPLATFORM_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAE9DDA0)
#define MIHOYO_HYG_SETTINGCONDITIONISTARGETPLATFORM__CTOR_OFFSET UNITYSDK_OFFSET(0xAE9E000)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionIsTargetPlatform_TypeDefinitionIndex = 5555;

	class SettingConditionIsTargetPlatform : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::miHoYo::HYG::EPlatformEnum _platformEnum; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISTARGETPLATFORM__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISTARGETPLATFORM_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISTARGETPLATFORM_CLEAR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISTARGETPLATFORM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
