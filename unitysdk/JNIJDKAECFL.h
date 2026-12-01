#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGFMKDDGIDF.h"

#define JNIJDKAECFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1792AD90)

inline static constexpr unsigned int JNIJDKAECFL_TypeDefinitionIndex = 76053;

class JNIJDKAECFL : public ::HGFMKDDGIDF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNIJDKAECFL__CTOR_OFFSET))(this);
	}
};
