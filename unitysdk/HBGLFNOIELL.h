#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/JBDIGMDLACF.h"

#define HBGLFNOIELL_KDHBJCPJIIM_OFFSET UNITYSDK_OFFSET(0x18BF6BD0)
#define HBGLFNOIELL__CTOR_OFFSET UNITYSDK_OFFSET(0x18BF6B30)

inline static constexpr unsigned int HBGLFNOIELL_TypeDefinitionIndex = 46758;

class HBGLFNOIELL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGLFNOIELL__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF KDHBJCPJIIM(::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + HBGLFNOIELL_KDHBJCPJIIM_OFFSET))(this, JJBDHCABOFN);
	}
};
