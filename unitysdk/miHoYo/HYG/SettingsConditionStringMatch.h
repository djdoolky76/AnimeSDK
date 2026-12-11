#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionStringMatch_EMatchType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG { template <typename T> class ISettingCondition_1; }

#define MIHOYO_HYG_SETTINGSCONDITIONSTRINGMATCH_CLEAR_OFFSET UNITYSDK_OFFSET(0x8DD9A20)
#define MIHOYO_HYG_SETTINGSCONDITIONSTRINGMATCH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8DD98C0)
#define MIHOYO_HYG_SETTINGSCONDITIONSTRINGMATCH_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8DD90B0)
#define MIHOYO_HYG_SETTINGSCONDITIONSTRINGMATCH__CTOR_OFFSET UNITYSDK_OFFSET(0x8DD9A10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingsConditionStringMatch_TypeDefinitionIndex = 21329;

	class SettingsConditionStringMatch : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		::miHoYo::HYG::ISettingCondition_1<::System::String*>* _rhs; // 0x28
		::miHoYo::HYG::ISettingCondition_1<::System::String*>* _lhs; // 0x30
		::miHoYo::HYG::SettingsConditionStringMatch_EMatchType matchType; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGSCONDITIONSTRINGMATCH__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGSCONDITIONSTRINGMATCH_REFRESHIMPL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGSCONDITIONSTRINGMATCH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGSCONDITIONSTRINGMATCH_CLEAR_OFFSET))(this);
		}
	};
}
