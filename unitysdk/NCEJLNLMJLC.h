#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLFIFGJLDAB.h"

#define NCEJLNLMJLC_JHBEDKJDFOP_OFFSET UNITYSDK_OFFSET(0x12E14E40)
#define NCEJLNLMJLC__CTOR_OFFSET UNITYSDK_OFFSET(0x12E14CE0)

inline static constexpr unsigned int NCEJLNLMJLC_TypeDefinitionIndex = 68537;

class NCEJLNLMJLC : public ::MLFIFGJLDAB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEJLNLMJLC__CTOR_OFFSET))(this);
	}

	::System::Void JHBEDKJDFOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEJLNLMJLC_JHBEDKJDFOP_OFFSET))(this);
	}
};
