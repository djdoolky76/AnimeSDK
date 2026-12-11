#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTimeOffset.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class ScheduledTaskEntry; }

inline static constexpr unsigned int FA408FA1CF7A0797_EB4B8B6F2676289A_TypeDefinitionIndex = 21531;

struct alignas(8) FA408FA1CF7A0797_EB4B8B6F2676289A
{
	::System::UInt32 B097E863EE0FD873; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::ScheduledTaskEntry* E296304DB2985993; // 0x18
	::System::DateTimeOffset E931666C77619DB1; // 0x20
	::System::Boolean BCACBD8603136906; // 0x30
};
