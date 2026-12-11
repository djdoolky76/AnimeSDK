#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AntiAliasingEntry_EAntialiasingMethod.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONISANTIALIASINGMETHOD_CLEAR_OFFSET UNITYSDK_OFFSET(0xD20BC90)
#define MIHOYO_HYG_SETTINGCONDITIONISANTIALIASINGMETHOD_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD20C040)
#define MIHOYO_HYG_SETTINGCONDITIONISANTIALIASINGMETHOD_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD20BD30)
#define MIHOYO_HYG_SETTINGCONDITIONISANTIALIASINGMETHOD__CTOR_OFFSET UNITYSDK_OFFSET(0xD20C030)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionIsAntiAliasingMethod_TypeDefinitionIndex = 17635;

	class SettingConditionIsAntiAliasingMethod : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::miHoYo::HYG::AntiAliasingEntry_EAntialiasingMethod _method; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISANTIALIASINGMETHOD__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISANTIALIASINGMETHOD_CLEAR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISANTIALIASINGMETHOD_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISANTIALIASINGMETHOD_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
