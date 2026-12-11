#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Performance/ChoiceStyle.h"

namespace System { class String; }
namespace miHoYo::HYG::Localization { class LocalizationString; }

#define SHAREPERFORMANCEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBB3CDB0)

inline static constexpr unsigned int SharePerformanceInfo_TypeDefinitionIndex = 10031;

class SharePerformanceInfo : public ::System::Object
{
public:
	::System::String* optionContent; // 0x10
	::miHoYo::HYG::Localization::LocalizationString* optionContent_l10n; // 0x18
	::System::UInt64 PerformanceId; // 0x20
	::miHoYo::HYG::Performance::ChoiceStyle choiceStyle; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SHAREPERFORMANCEINFO__CTOR_OFFSET))(this);
	}
};
