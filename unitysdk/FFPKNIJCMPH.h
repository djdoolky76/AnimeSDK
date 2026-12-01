#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGGGELNKDAD.h"
#include "unitysdk/System/ValueType.h"

#define FFPKNIJCMPH__CTOR_OFFSET UNITYSDK_OFFSET(0x82B140)

inline static constexpr unsigned int FFPKNIJCMPH_TypeDefinitionIndex = 47179;

struct alignas(4) FFPKNIJCMPH
{
	::IGGGELNKDAD KHLGBBCGAAP; // 0x10
	::System::UInt16 FAHHGMLECCC; // 0x12
	::System::UInt32 PLHKIHGEIMG; // 0x14

	::System::Void _ctor(::IGGGELNKDAD EDLHIBBHHIK, ::System::UInt32 BODMIDBDAPD, ::System::UInt16 NGAIGHJHEMH)
	{
		return ((::System::Void(*)(::PVOID, ::IGGGELNKDAD, ::System::UInt32, ::System::UInt16))((::PBYTE)hIl2Cpp + FFPKNIJCMPH__CTOR_OFFSET))(this, EDLHIBBHHIK, BODMIDBDAPD, NGAIGHJHEMH);
	}
};
