#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

inline static constexpr unsigned int A8C80C189EAF5726_TypeDefinitionIndex = 24543;

struct alignas(8) A8C80C189EAF5726
{
	::System::String* A5ADF932904D199B; // 0x10
	::System::UInt32 A4BB4B238C37583C; // 0x18
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::DataSharing::ConfigVarContext* F47F775984A7CB0B; // 0x20
};
