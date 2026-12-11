#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/MemoryMapKeyType.h"
#include "unitysdk/miHoYo/HYG/MemorySpecialFlag.h"
#include "unitysdk/miHoYo/HYG/MemoryStructureType.h"
#include "unitysdk/miHoYo/HYG/MemoryValueType.h"

namespace System { class String; }
namespace miHoYo::HYG { class MemoryInitValueBase; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MemoryInfo_TypeDefinitionIndex = 14513;

	struct alignas(8) MemoryInfo
	{
		::System::UInt64 key; // 0x10
		::System::String* category; // 0x18
		::System::String* memoryType; // 0x20
		::miHoYo::HYG::MemoryValueType valueType; // 0x28
		::System::Byte _padding0[0x4];
		::System::String* memoryName; // 0x30
		::miHoYo::HYG::MemoryStructureType structureType; // 0x38
		::System::UInt32 capacity; // 0x3C
		::System::String* tips; // 0x40
		::miHoYo::HYG::MemoryMapKeyType mapKeyType; // 0x48
		::miHoYo::HYG::MemorySpecialFlag specialFlag; // 0x4C
		::System::Byte _padding1[0x1];
		::miHoYo::HYG::MemoryInitValueBase* initValue; // 0x50
		::System::Boolean obtainedByOthers; // 0x58
		::System::Boolean modifiedByOthers; // 0x59
	};
}
