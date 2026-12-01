#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDNALGDKLBF.h"

#define LGNMHHJIFIL__CTOR_OFFSET UNITYSDK_OFFSET(0x12E3FDC0)

inline static constexpr unsigned int LGNMHHJIFIL_TypeDefinitionIndex = 57771;

class LGNMHHJIFIL : public ::BDNALGDKLBF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGNMHHJIFIL__CTOR_OFFSET))(this);
	}
};
