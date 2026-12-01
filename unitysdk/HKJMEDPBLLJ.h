#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCMKGOMFNKI.h"

#define HKJMEDPBLLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x188CB430)

inline static constexpr unsigned int HKJMEDPBLLJ_TypeDefinitionIndex = 64250;

class HKJMEDPBLLJ : public ::GCMKGOMFNKI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJMEDPBLLJ__CTOR_OFFSET))(this);
	}
};
