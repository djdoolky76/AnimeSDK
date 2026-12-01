#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPMNIDCFEFI.h"

#define FLEMDMPPMJC__CTOR_OFFSET UNITYSDK_OFFSET(0x17BB5C60)

inline static constexpr unsigned int FLEMDMPPMJC_TypeDefinitionIndex = 66361;

class FLEMDMPPMJC : public ::GPMNIDCFEFI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEMDMPPMJC__CTOR_OFFSET))(this);
	}
};
