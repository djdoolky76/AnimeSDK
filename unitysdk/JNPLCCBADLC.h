#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/JBDIGMDLACF.h"

#define JNPLCCBADLC_KDHBJCPJIIM_OFFSET UNITYSDK_OFFSET(0x16299360)
#define JNPLCCBADLC__CTOR_OFFSET UNITYSDK_OFFSET(0x162992F0)

inline static constexpr unsigned int JNPLCCBADLC_TypeDefinitionIndex = 41623;

class JNPLCCBADLC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNPLCCBADLC__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF KDHBJCPJIIM(::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + JNPLCCBADLC_KDHBJCPJIIM_OFFSET))(this, JJBDHCABOFN);
	}
};
