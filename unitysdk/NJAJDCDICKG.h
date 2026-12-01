#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGPNJLGBBLH.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NJAJDCDICKG_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0xA37980)

inline static constexpr unsigned int NJAJDCDICKG_TypeDefinitionIndex = 98894;

struct alignas(4) NJAJDCDICKG
{
	::PGPNJLGBBLH GCIEBCIFNHH; // 0x10

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAJDCDICKG_EBKJDEOBNDN_OFFSET))(this);
	}
};
