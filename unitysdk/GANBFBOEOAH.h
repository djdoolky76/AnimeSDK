#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/JBDIGMDLACF.h"

#define GANBFBOEOAH_KDHBJCPJIIM_OFFSET UNITYSDK_OFFSET(0x1988A0B0)
#define GANBFBOEOAH__CTOR_OFFSET UNITYSDK_OFFSET(0x19889FD0)

inline static constexpr unsigned int GANBFBOEOAH_TypeDefinitionIndex = 69547;

class GANBFBOEOAH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GANBFBOEOAH__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF KDHBJCPJIIM(::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + GANBFBOEOAH_KDHBJCPJIIM_OFFSET))(this, JJBDHCABOFN);
	}
};
