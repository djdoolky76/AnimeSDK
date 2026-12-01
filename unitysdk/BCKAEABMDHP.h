#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJCMNGGAHHP.h"

#define BCKAEABMDHP__CTOR_OFFSET UNITYSDK_OFFSET(0x13729150)

inline static constexpr unsigned int BCKAEABMDHP_TypeDefinitionIndex = 79970;

class BCKAEABMDHP : public ::FJCMNGGAHHP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCKAEABMDHP__CTOR_OFFSET))(this);
	}
};
