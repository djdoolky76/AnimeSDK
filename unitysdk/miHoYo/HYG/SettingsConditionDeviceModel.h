#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionString.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGSCONDITIONDEVICEMODEL_CLEAR_OFFSET UNITYSDK_OFFSET(0xC6744B0)
#define MIHOYO_HYG_SETTINGSCONDITIONDEVICEMODEL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6743B0)
#define MIHOYO_HYG_SETTINGSCONDITIONDEVICEMODEL_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC674310)
#define MIHOYO_HYG_SETTINGSCONDITIONDEVICEMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0xC674550)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingsConditionDeviceModel_TypeDefinitionIndex = 13691;

	class SettingsConditionDeviceModel : public ::miHoYo::HYG::SettingsConditionString
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGSCONDITIONDEVICEMODEL__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGSCONDITIONDEVICEMODEL_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGSCONDITIONDEVICEMODEL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGSCONDITIONDEVICEMODEL_CLEAR_OFFSET))(this);
		}
	};
}
