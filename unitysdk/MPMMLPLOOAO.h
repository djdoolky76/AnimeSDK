#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOKJOMKFPCP.h"

#define MPMMLPLOOAO__CTOR_OFFSET UNITYSDK_OFFSET(0x2058E4F0)

inline static constexpr unsigned int MPMMLPLOOAO_TypeDefinitionIndex = 29768;

class MPMMLPLOOAO : public ::MOKJOMKFPCP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPMMLPLOOAO__CTOR_OFFSET))(this);
	}
};
