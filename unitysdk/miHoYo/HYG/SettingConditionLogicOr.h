#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SETTINGCONDITIONLOGICOR_CLEAR_OFFSET UNITYSDK_OFFSET(0xB725310)
#define MIHOYO_HYG_SETTINGCONDITIONLOGICOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7253B0)
#define MIHOYO_HYG_SETTINGCONDITIONLOGICOR_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB7254D0)
#define MIHOYO_HYG_SETTINGCONDITIONLOGICOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB725280)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionLogicOr_TypeDefinitionIndex = 8573;

	class SettingConditionLogicOr : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::SettingsConditionBool*>* _operands; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONLOGICOR__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONLOGICOR_CLEAR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONLOGICOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONLOGICOR_REFRESHIMPL_OFFSET))(this);
		}
	};
}
