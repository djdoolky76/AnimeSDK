#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define BENPDFOJFGA__CTOR_OFFSET UNITYSDK_OFFSET(0x5BA720)

inline static constexpr unsigned int BENPDFOJFGA_TypeDefinitionIndex = 63721;

struct alignas(4) BENPDFOJFGA
{
	::System::Int32 NBOAGIIONDD; // 0x10
	::System::Byte _padding0[0x4];
	::System::Int64 BKEEIMDNACK; // 0x18
	::System::Int32 FBGGEFNIAIF; // 0x20

	::System::Void _ctor(::System::Int32 DICAEFHJCJB, ::System::Int64 HDGEBGJMJNE, ::System::Int32 PEDKHCGILOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + BENPDFOJFGA__CTOR_OFFSET))(this, DICAEFHJCJB, HDGEBGJMJNE, PEDKHCGILOL);
	}
};
