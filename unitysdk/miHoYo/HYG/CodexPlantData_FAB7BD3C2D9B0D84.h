#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CalendarSeasonEnum.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexPlantData_FAB7BD3C2D9B0D84_TypeDefinitionIndex = 9042;

	struct alignas(8) CodexPlantData_FAB7BD3C2D9B0D84
	{
		::Proto::CalendarSeasonEnum EF875A49383CD77A; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* E1D5F0D63880EBB1; // 0x18
	};
}
