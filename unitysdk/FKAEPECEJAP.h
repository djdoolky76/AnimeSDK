#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LENEBEEBFEJ.h"

#define FKAEPECEJAP__CTOR_OFFSET UNITYSDK_OFFSET(0x17ED8890)

inline static constexpr unsigned int FKAEPECEJAP_TypeDefinitionIndex = 43586;

class FKAEPECEJAP : public ::LENEBEEBFEJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKAEPECEJAP__CTOR_OFFSET))(this);
	}
};
