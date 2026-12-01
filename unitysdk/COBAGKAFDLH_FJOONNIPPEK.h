#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define COBAGKAFDLH_FJOONNIPPEK_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x881060)
#define COBAGKAFDLH_FJOONNIPPEK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x881050)

inline static constexpr unsigned int COBAGKAFDLH_FJOONNIPPEK_TypeDefinitionIndex = 60616;

struct alignas(8) COBAGKAFDLH_FJOONNIPPEK
{
	::System::String* LPINLPIOGAI; // 0x10
	::System::String* FFMLMIPENKL; // 0x18
	::System::String* MHIKEILKFEP; // 0x20
	::System::String* CJEGLLEMJDM; // 0x28
	::System::String* BJIPCJHBMGO; // 0x30
	::System::String* LGDEMLJKENL; // 0x38

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COBAGKAFDLH_FJOONNIPPEK_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COBAGKAFDLH_FJOONNIPPEK_BAFJFFOCDAC_OFFSET))(this);
	}
};
