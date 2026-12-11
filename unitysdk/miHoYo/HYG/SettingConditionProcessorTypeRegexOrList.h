#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SETTINGCONDITIONPROCESSORTYPEREGEXORLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0xA308B70)
#define MIHOYO_HYG_SETTINGCONDITIONPROCESSORTYPEREGEXORLIST_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA308C10)
#define MIHOYO_HYG_SETTINGCONDITIONPROCESSORTYPEREGEXORLIST_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA308D30)
#define MIHOYO_HYG_SETTINGCONDITIONPROCESSORTYPEREGEXORLIST__CTOR_OFFSET UNITYSDK_OFFSET(0xA308AE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingConditionProcessorTypeRegexOrList_TypeDefinitionIndex = 24564;

	class SettingConditionProcessorTypeRegexOrList : public ::miHoYo::HYG::SettingsConditionBool
	{
	public:
		// static const ::System::Text::RegularExpressions::RegexOptions RegexMatchOptions = 0x201; // 0x0
		::System::Collections::Generic::List_1<::System::String*>* _patterns; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONPROCESSORTYPEREGEXORLIST__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONPROCESSORTYPEREGEXORLIST_CLEAR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONPROCESSORTYPEREGEXORLIST_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCONDITIONPROCESSORTYPEREGEXORLIST_REFRESHIMPL_OFFSET))(this);
		}
	};
}
