#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Performance/ChoiceStyle.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Localization { class LocalizationString; }

#define EXCLUSIVECHOICEOPTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A9EBC0)
#define EXCLUSIVECHOICEOPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x8A9EBB0)

inline static constexpr unsigned int ExclusiveChoiceOption_TypeDefinitionIndex = 20364;

class ExclusiveChoiceOption : public ::System::Object
{
public:
	::miHoYo::HYG::Localization::LocalizationString* optionContent_l10n; // 0x10
	::System::String* optionContent; // 0x18
	::System::UInt64 PerformanceId; // 0x20
	::System::UInt32 newIconId; // 0x28
	::miHoYo::HYG::Performance::ChoiceStyle choiceStyle; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EXCLUSIVECHOICEOPTION__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + EXCLUSIVECHOICEOPTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
