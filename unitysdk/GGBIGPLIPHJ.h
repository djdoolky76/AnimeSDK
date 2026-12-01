#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFMIKNANAKI.h"

#define GGBIGPLIPHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17C884B0)

inline static constexpr unsigned int GGBIGPLIPHJ_TypeDefinitionIndex = 76914;

class GGBIGPLIPHJ : public ::BFMIKNANAKI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBIGPLIPHJ__CTOR_OFFSET))(this);
	}
};
