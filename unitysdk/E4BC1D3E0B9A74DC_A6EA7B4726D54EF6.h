#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define E4BC1D3E0B9A74DC_A6EA7B4726D54EF6__CTOR_OFFSET UNITYSDK_OFFSET(0xA019840)

inline static constexpr unsigned int E4BC1D3E0B9A74DC_A6EA7B4726D54EF6_TypeDefinitionIndex = 23697;

struct alignas(8) E4BC1D3E0B9A74DC_A6EA7B4726D54EF6
{
	::System::UInt32 E912E1A6D6EED617; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* AECEE7A800B1120E; // 0x18

	::System::Void _ctor(::System::UInt32 B22CDA20F9DD3C0F, ::System::String* FCD10D3234368D2B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + E4BC1D3E0B9A74DC_A6EA7B4726D54EF6__CTOR_OFFSET))(this, B22CDA20F9DD3C0F, FCD10D3234368D2B);
	}
};
