#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_MEMORYSPECIALFLAG_MASKMATCH_OFFSET UNITYSDK_OFFSET(0xC808640)
#define MIHOYO_HYG_MEMORYSPECIALFLAG_MATCH_OFFSET UNITYSDK_OFFSET(0xC808520)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MemorySpecialFlag_TypeDefinitionIndex = 14399;

	struct alignas(4) MemorySpecialFlag
	{
		::System::Boolean timeSensitive; // 0x10
		::System::Boolean needBroadCast; // 0x11
		::System::Boolean modifyByServer; // 0x12

		/*
		::System::Boolean Match(::miHoYo::HYG::MemorySpecialFlag E4F81F5350907EBC, ::System::Boolean A2FEDBFCC4E93991)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::MemorySpecialFlag, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYSPECIALFLAG_MATCH_OFFSET))(this, E4F81F5350907EBC, A2FEDBFCC4E93991);
		}
		*/

		/*
		::System::Boolean MaskMatch(::miHoYo::HYG::MemorySpecialFlag E4F81F5350907EBC, ::miHoYo::HYG::MemorySpecialFlag FA69CB9DC0515936)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::MemorySpecialFlag, ::miHoYo::HYG::MemorySpecialFlag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MEMORYSPECIALFLAG_MASKMATCH_OFFSET))(this, E4F81F5350907EBC, FA69CB9DC0515936);
		}
		*/
	};
}
