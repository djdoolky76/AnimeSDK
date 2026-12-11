#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/IdType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityControlSeasonCfg.h"

namespace System { class String; }

#define BDDA3544986C8ED5__CTOR_OFFSET UNITYSDK_OFFSET(0xBA0D040)

inline static constexpr unsigned int BDDA3544986C8ED5_TypeDefinitionIndex = 9637;

struct alignas(8) BDDA3544986C8ED5
{
	::System::UInt32 A798D77589A1327C; // 0x10
	::Proto::IdType F307E49C16E4CB76; // 0x14
	::System::UInt32 A299E782D6C666C7; // 0x18
	::System::Boolean A2BCC6858B9CBB6E; // 0x1C
	::System::Byte _padding0[0x3];
	::System::String* F9F8208EA0B51173; // 0x20

	::System::Void _ctor(::miHoYo::HYG::ExcelData::BEntityControlSeasonCfg A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BEntityControlSeasonCfg))((::PBYTE)hIl2Cpp + BDDA3544986C8ED5__CTOR_OFFSET))(this, A9FF222B598023D1);
	}
};
