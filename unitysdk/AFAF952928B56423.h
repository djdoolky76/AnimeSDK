#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADC2258C33B9F10D.h"

#define AFAF952928B56423__CTOR_OFFSET UNITYSDK_OFFSET(0x9F5AAD0)

inline static constexpr unsigned int AFAF952928B56423_TypeDefinitionIndex = 23505;

class AFAF952928B56423 : public ::ADC2258C33B9F10D
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFAF952928B56423__CTOR_OFFSET))(this);
	}
};
