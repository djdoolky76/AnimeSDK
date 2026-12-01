#pragma once
#include "unitysdk/unitysdk.h"

#define EHCNHIBMDIB_MJBMNAMPHJH_OFFSET UNITYSDK_OFFSET(0x1AC76F90)
#define EHCNHIBMDIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC76FD0)

inline static constexpr unsigned int EHCNHIBMDIB_TypeDefinitionIndex = 78892;

class EHCNHIBMDIB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHCNHIBMDIB__CTOR_OFFSET))(this);
	}

	::System::Void MJBMNAMPHJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHCNHIBMDIB_MJBMNAMPHJH_OFFSET))(this);
	}
};
