#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AkEnvironment;

#define AKENVIRONMENT_A7BFA7CC3852B1F5_F7BBB46156606624_OFFSET UNITYSDK_OFFSET(0x6181940)
#define AKENVIRONMENT_A7BFA7CC3852B1F5__CTOR_OFFSET UNITYSDK_OFFSET(0x6181920)

inline static constexpr unsigned int AkEnvironment_A7BFA7CC3852B1F5_TypeDefinitionIndex = 60232;

class AkEnvironment_A7BFA7CC3852B1F5 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKENVIRONMENT_A7BFA7CC3852B1F5__CTOR_OFFSET))(this);
	}

	::System::Int32 F7BBB46156606624(::AkEnvironment* BF834F5665C88EA2, ::AkEnvironment* E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::AkEnvironment*, ::AkEnvironment*))((::PBYTE)hIl2Cpp + AKENVIRONMENT_A7BFA7CC3852B1F5_F7BBB46156606624_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
