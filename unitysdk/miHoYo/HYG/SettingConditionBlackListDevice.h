#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T> class ISettingCondition_1; }

#define MIHOYO_HYG_SETTINGCONDITIONBLACKLISTDEVICE_CLEAR_OFFSET UNITYSDK_OFFSET(0xAF7E860)
#define MIHOYO_HYG_SETTINGCONDITIONBLACKLISTDEVICE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF7E3D0)
#define MIHOYO_HYG_SETTINGCONDITIONBLACKLISTDEVICE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAF7E4F0)
#define MIHOYO_HYG_SETTINGCONDITIONBLACKLISTDEVICE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF7E7D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionBlackListDevice_TypeDefinitionIndex = 5645;

	class SettingConditionBlackListDevice : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::ISettingCondition_1<::System::String*>*>* _blackListDevices; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONBLACKLISTDEVICE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONBLACKLISTDEVICE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONBLACKLISTDEVICE_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONBLACKLISTDEVICE_CLEAR_OFFSET))(this);
		}
	};
}
