#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOLDGECDEFN.h"

#define EIABLKINFIE__CTOR_OFFSET UNITYSDK_OFFSET(0x16D45370)

inline static constexpr unsigned int EIABLKINFIE_TypeDefinitionIndex = 87535;

class EIABLKINFIE : public ::NOLDGECDEFN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIABLKINFIE__CTOR_OFFSET))(this);
	}
};
