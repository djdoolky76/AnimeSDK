#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG { template <typename T> class ISettingCondition_1; }

#define MIHOYO_HYG_SETTINGCONDITIONISAREAMATCH_CLEAR_OFFSET UNITYSDK_OFFSET(0xABDE630)
#define MIHOYO_HYG_SETTINGCONDITIONISAREAMATCH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xABDE340)
#define MIHOYO_HYG_SETTINGCONDITIONISAREAMATCH_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xABDE460)
#define MIHOYO_HYG_SETTINGCONDITIONISAREAMATCH__CTOR_OFFSET UNITYSDK_OFFSET(0xABDE620)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionIsAreaMatch_TypeDefinitionIndex = 4476;

	class SettingConditionIsAreaMatch : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::miHoYo::HYG::ISettingCondition_1<::System::String*>* _area; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISAREAMATCH__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISAREAMATCH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISAREAMATCH_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONISAREAMATCH_CLEAR_OFFSET))(this);
		}
	};
}
