#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define E0FF1A302D788789_F4B1E9E6BFFB7404_OFFSET UNITYSDK_OFFSET(0xCCC2B10)
#define E0FF1A302D788789__CTOR_OFFSET UNITYSDK_OFFSET(0xCCC2BC0)

inline static constexpr unsigned int E0FF1A302D788789_TypeDefinitionIndex = 15985;

struct alignas(8) E0FF1A302D788789
{
	::System::Int64 F2A6FA88488DD495; // 0x10
	::System::Int64 EDCDF3A747D077CB; // 0x18
	::System::String* EE448B5A3AC1533B; // 0x20

	::System::Void _ctor(::System::Int64 A653C06E18A32728, ::System::Int64 F2D5426E71431823, ::System::String* A01A9AF5B3839912)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Int64, ::System::String*))((::PBYTE)hIl2Cpp + E0FF1A302D788789__CTOR_OFFSET))(this, A653C06E18A32728, F2D5426E71431823, A01A9AF5B3839912);
	}

	::System::Boolean F4B1E9E6BFFB7404()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E0FF1A302D788789_F4B1E9E6BFFB7404_OFFSET))(this);
	}
};
