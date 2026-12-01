#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

#define CELNFDEHNLO__CTOR_OFFSET UNITYSDK_OFFSET(0x18370940)

inline static constexpr unsigned int CELNFDEHNLO_TypeDefinitionIndex = 49855;

class CELNFDEHNLO : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELNFDEHNLO__CTOR_OFFSET))(this);
	}
};
