#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADC2258C33B9F10D.h"

#define B7319678EC0545EC__CTOR_OFFSET UNITYSDK_OFFSET(0xAB2A3D0)

inline static constexpr unsigned int B7319678EC0545EC_TypeDefinitionIndex = 4161;

class B7319678EC0545EC : public ::ADC2258C33B9F10D
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7319678EC0545EC__CTOR_OFFSET))(this);
	}
};
