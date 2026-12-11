#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PHTickGroup.h"

#define FEC6B9C1E648B5F0__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F3780)

inline static constexpr unsigned int FEC6B9C1E648B5F0_TypeDefinitionIndex = 523;

struct alignas(4) FEC6B9C1E648B5F0
{
	::miHoYo::HYG::Entities::PHTickGroup A70E83D591A1D3B3; // 0x10
	::System::Single E137857F053F828C; // 0x14

	::System::Void _ctor(::miHoYo::HYG::Entities::PHTickGroup A70E83D591A1D3B3, ::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PHTickGroup, ::System::Single))((::PBYTE)hIl2Cpp + FEC6B9C1E648B5F0__CTOR_OFFSET))(this, A70E83D591A1D3B3, E137857F053F828C);
	}
};
