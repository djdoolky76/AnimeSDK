#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLFIFGJLDAB.h"

#define DJMJOFPBPDN_JHBEDKJDFOP_OFFSET UNITYSDK_OFFSET(0x1044D4D0)
#define DJMJOFPBPDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1044D430)

inline static constexpr unsigned int DJMJOFPBPDN_TypeDefinitionIndex = 43247;

class DJMJOFPBPDN : public ::MLFIFGJLDAB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJMJOFPBPDN__CTOR_OFFSET))(this);
	}

	::System::Void JHBEDKJDFOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJMJOFPBPDN_JHBEDKJDFOP_OFFSET))(this);
	}
};
