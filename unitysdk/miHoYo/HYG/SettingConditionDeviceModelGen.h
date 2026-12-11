#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG { template <typename T> class ISettingCondition_1; }

#define MIHOYO_HYG_SETTINGCONDITIONDEVICEMODELGEN_CLEAR_OFFSET UNITYSDK_OFFSET(0xC334CA0)
#define MIHOYO_HYG_SETTINGCONDITIONDEVICEMODELGEN_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC334D50)
#define MIHOYO_HYG_SETTINGCONDITIONDEVICEMODELGEN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC334E70)
#define MIHOYO_HYG_SETTINGCONDITIONDEVICEMODELGEN__CTOR_OFFSET UNITYSDK_OFFSET(0xC334D40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionDeviceModelGen_TypeDefinitionIndex = 12325;

	class SettingConditionDeviceModelGen : public ::miHoYo::HYG::SettingsConditionInt32
	{
	public:
		::miHoYo::HYG::ISettingCondition_1<::System::String*>* DeviceModelName; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONDEVICEMODELGEN__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONDEVICEMODELGEN_CLEAR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONDEVICEMODELGEN_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONDEVICEMODELGEN_REFRESHIMPL_OFFSET))(this);
		}
	};
}
