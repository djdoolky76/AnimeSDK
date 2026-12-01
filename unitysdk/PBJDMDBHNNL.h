#pragma once
#include "unitysdk/unitysdk.h"

#define PBJDMDBHNNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1440A590)

inline static constexpr unsigned int PBJDMDBHNNL_TypeDefinitionIndex = 56777;

class PBJDMDBHNNL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBJDMDBHNNL__CTOR_OFFSET))(this);
	}
};
