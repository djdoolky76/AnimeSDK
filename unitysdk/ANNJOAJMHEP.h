#pragma once
#include "unitysdk/unitysdk.h"

#define ANNJOAJMHEP__CTOR_OFFSET UNITYSDK_OFFSET(0x17DAFFC0)

inline static constexpr unsigned int ANNJOAJMHEP_TypeDefinitionIndex = 65921;

class ANNJOAJMHEP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNJOAJMHEP__CTOR_OFFSET))(this);
	}
};
