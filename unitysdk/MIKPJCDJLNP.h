#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/JBDIGMDLACF.h"

#define MIKPJCDJLNP_KDHBJCPJIIM_OFFSET UNITYSDK_OFFSET(0x1567A970)
#define MIKPJCDJLNP__CTOR_OFFSET UNITYSDK_OFFSET(0x1567AAC0)

inline static constexpr unsigned int MIKPJCDJLNP_TypeDefinitionIndex = 67839;

class MIKPJCDJLNP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKPJCDJLNP__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF KDHBJCPJIIM(::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + MIKPJCDJLNP_KDHBJCPJIIM_OFFSET))(this, JJBDHCABOFN);
	}
};
