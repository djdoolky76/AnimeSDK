#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSurfaceControlSeasonCfg.h"

namespace System { class String; }

#define FAEB3D5E7AA73FF0__CTOR_OFFSET UNITYSDK_OFFSET(0xD2BEC40)

inline static constexpr unsigned int FAEB3D5E7AA73FF0_TypeDefinitionIndex = 17899;

struct alignas(8) FAEB3D5E7AA73FF0
{
	::System::UInt32 A798D77589A1327C; // 0x10
	::System::UInt32 A299E782D6C666C7; // 0x14
	::System::String* BB4E2035ACCEDFB7; // 0x18

	::System::Void _ctor(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg))((::PBYTE)hIl2Cpp + FAEB3D5E7AA73FF0__CTOR_OFFSET))(this, A9FF222B598023D1);
	}
};
