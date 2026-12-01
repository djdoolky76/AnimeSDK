#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define KMBJEGCMJEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15B79AF0)

inline static constexpr unsigned int KMBJEGCMJEJ_TypeDefinitionIndex = 45149;

class KMBJEGCMJEJ : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMBJEGCMJEJ__CTOR_OFFSET))(this);
	}
};
