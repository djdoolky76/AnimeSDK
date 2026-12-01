#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOLEIEEEJOF.h"

#define OIGHILPHALI__CTOR_OFFSET UNITYSDK_OFFSET(0x14153110)

inline static constexpr unsigned int OIGHILPHALI_TypeDefinitionIndex = 49920;

class OIGHILPHALI : public ::JOLEIEEEJOF
{
public:
	::System::Int32 DNFOGHOGKOJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIGHILPHALI__CTOR_OFFSET))(this);
	}
};
