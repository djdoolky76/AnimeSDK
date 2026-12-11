#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SettingsConditionBool.h"

namespace System { class String; }
namespace miHoYo::HYG { template <typename T> class ISettingCondition_1; }

#define BC046041002CC9CD_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xAC33940)
#define BC046041002CC9CD_FE8F1690435832A8_OFFSET UNITYSDK_OFFSET(0xAC33670)
#define BC046041002CC9CD__CTOR_OFFSET UNITYSDK_OFFSET(0xAC33660)

inline static constexpr unsigned int BC046041002CC9CD_TypeDefinitionIndex = 4579;

class BC046041002CC9CD : public ::miHoYo::HYG::SettingsConditionBool
{
public:
	// static const ::System::Text::RegularExpressions::RegexOptions A35A9F2C7D8553D6 = 0x201; // 0x0
	::miHoYo::HYG::ISettingCondition_1<::System::String*>* E37D70A367811EDA; // 0x28
	::System::String* E341A19B6252D906; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC046041002CC9CD__CTOR_OFFSET))(this);
	}

	::System::Void FE8F1690435832A8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC046041002CC9CD_FE8F1690435832A8_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC046041002CC9CD_F9F7B2FD87445509_OFFSET))(this);
	}
};
