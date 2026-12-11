#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/MemoryRefreshType.h"
#include "unitysdk/miHoYo/HYG/MemoryStructureType.h"
#include "unitysdk/miHoYo/HYG/MemoryValueType.h"

namespace System { class String; }

inline static constexpr unsigned int BA39C3866418E310_TypeDefinitionIndex = 5304;

struct alignas(8) BA39C3866418E310
{
	::System::String* A5E38DCED4A30FC6; // 0x10
	::System::String* A3EC673B22E5B634; // 0x18
	::System::String* ADE16ED606CE9924; // 0x20
	::System::String* FFBA075C68951A4B; // 0x28
	::miHoYo::HYG::MemoryValueType A305C6D1845B2700; // 0x30
	::miHoYo::HYG::MemoryStructureType FBF1603DEA107E41; // 0x34
	::miHoYo::HYG::MemoryRefreshType B1AA20D133812618; // 0x38
	::System::UInt32 A766843D968F3F74; // 0x3C
	::System::Boolean AFAF336A6D532765; // 0x40
	::System::Boolean B00CED852C423AF9; // 0x41
};
