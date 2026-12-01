#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define IDGEAPGKOLG__CTOR_OFFSET UNITYSDK_OFFSET(0x1658E890)

inline static constexpr unsigned int IDGEAPGKOLG_TypeDefinitionIndex = 79471;

class IDGEAPGKOLG : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDGEAPGKOLG__CTOR_OFFSET))(this);
	}
};
