#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkEnvironment_A7BFA7CC3852B1F5.h"

class AkEnvironment;

#define AKENVIRONMENT_A1B37F0E27061B46_F7BBB46156606624_OFFSET UNITYSDK_OFFSET(0x61819C0)
#define AKENVIRONMENT_A1B37F0E27061B46__CTOR_OFFSET UNITYSDK_OFFSET(0x6181930)

inline static constexpr unsigned int AkEnvironment_A1B37F0E27061B46_TypeDefinitionIndex = 60233;

class AkEnvironment_A1B37F0E27061B46 : public ::AkEnvironment_A7BFA7CC3852B1F5
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKENVIRONMENT_A1B37F0E27061B46__CTOR_OFFSET))(this);
	}

	::System::Int32 F7BBB46156606624(::AkEnvironment* BF834F5665C88EA2, ::AkEnvironment* E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::AkEnvironment*, ::AkEnvironment*))((::PBYTE)hIl2Cpp + AKENVIRONMENT_A1B37F0E27061B46_F7BBB46156606624_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
