#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBCNIBJLIAN.h"
#include "unitysdk/System/ValueType.h"

#define EGPLKBLJJGL__CTOR_OFFSET UNITYSDK_OFFSET(0x7F6B70)

inline static constexpr unsigned int EGPLKBLJJGL_TypeDefinitionIndex = 64292;

struct alignas(4) EGPLKBLJJGL
{
	::DBCNIBJLIAN HCELEIKBJAA; // 0x10
	::System::Single NMBOLHFPDML; // 0x14
	::System::Int32 LOFNNOKJENI; // 0x18
	::System::Byte _padding0[0x4];
	::System::UInt64 AMAMFDJDMMH; // 0x20

	::System::Void _ctor(::DBCNIBJLIAN LKECFBEDNGL, ::System::Single EKAJHPBELJG, ::System::Int32 OEPKJEENNNP, ::System::UInt64 ANBFMOEHGEB)
	{
		return ((::System::Void(*)(::PVOID, ::DBCNIBJLIAN, ::System::Single, ::System::Int32, ::System::UInt64))((::PBYTE)hIl2Cpp + EGPLKBLJJGL__CTOR_OFFSET))(this, LKECFBEDNGL, EKAJHPBELJG, OEPKJEENNNP, ANBFMOEHGEB);
	}
};
