#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define NEDAJPHCDLK__CTOR_OFFSET UNITYSDK_OFFSET(0x20158C10)

inline static constexpr unsigned int NEDAJPHCDLK_TypeDefinitionIndex = 98561;

class NEDAJPHCDLK : public ::LNDMHMPEIBC
{
public:
	::System::Int32 IMABEPIIOFM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDAJPHCDLK__CTOR_OFFSET))(this);
	}
};
