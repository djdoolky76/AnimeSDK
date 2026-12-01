#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHBPLIIMEOP.h"

#define ALGPBEJJBNI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F493DB0)

inline static constexpr unsigned int ALGPBEJJBNI_TypeDefinitionIndex = 97944;

class ALGPBEJJBNI : public ::MHBPLIIMEOP
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGPBEJJBNI__CTOR_OFFSET))(this);
	}
};
