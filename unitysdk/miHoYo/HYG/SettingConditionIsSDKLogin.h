#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SETTINGCONDITIONISSDKLOGIN_CLEAR_OFFSET UNITYSDK_OFFSET(0xB9EDC60)
#define MIHOYO_HYG_SETTINGCONDITIONISSDKLOGIN_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9EDA60)
#define MIHOYO_HYG_SETTINGCONDITIONISSDKLOGIN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB9EDB60)
#define MIHOYO_HYG_SETTINGCONDITIONISSDKLOGIN__CTOR_OFFSET UNITYSDK_OFFSET(0xB9EDC50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionIsSDKLogin_TypeDefinitionIndex = 1124;

	class SettingConditionIsSDKLogin : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISSDKLOGIN__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISSDKLOGIN_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISSDKLOGIN_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISSDKLOGIN_CLEAR_OFFSET))(this);
		}
	};
}
