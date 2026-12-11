#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define E46BCDFBADE86814_EDEC2C90741DC310__CTOR_OFFSET UNITYSDK_OFFSET(0xA9651A0)

inline static constexpr unsigned int E46BCDFBADE86814_EDEC2C90741DC310_TypeDefinitionIndex = 3664;

struct alignas(4) E46BCDFBADE86814_EDEC2C90741DC310
{
	::System::UInt32 F41F14E9A76ED938; // 0x10
	::System::Boolean AA16CC575B9ABAFB; // 0x14
	::System::Byte _padding0[0x3];
	::System::Single F00C0F3831C85B3E; // 0x18
	::System::Single A59725E6394DF726; // 0x1C

	::System::Void _ctor(::System::UInt32 F91819856C862CCF, ::System::Boolean A3B295F84D49AC5D, ::System::Single A304563C19C0F5A9, ::System::Single F94EBBF50F4E7D67)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + E46BCDFBADE86814_EDEC2C90741DC310__CTOR_OFFSET))(this, F91819856C862CCF, A3B295F84D49AC5D, A304563C19C0F5A9, F94EBBF50F4E7D67);
	}
};
