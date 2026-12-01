#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFOJIBDDCDO.h"

#define JNGLMKEFCPF__CTOR_OFFSET UNITYSDK_OFFSET(0x18F1D550)

inline static constexpr unsigned int JNGLMKEFCPF_TypeDefinitionIndex = 95034;

class JNGLMKEFCPF : public ::NFOJIBDDCDO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNGLMKEFCPF__CTOR_OFFSET))(this);
	}
};
