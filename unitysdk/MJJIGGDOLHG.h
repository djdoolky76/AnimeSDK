#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/JBDIGMDLACF.h"

#define MJJIGGDOLHG_KDHBJCPJIIM_OFFSET UNITYSDK_OFFSET(0x14DF5810)
#define MJJIGGDOLHG__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF5730)

inline static constexpr unsigned int MJJIGGDOLHG_TypeDefinitionIndex = 65542;

class MJJIGGDOLHG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJJIGGDOLHG__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF KDHBJCPJIIM(::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + MJJIGGDOLHG_KDHBJCPJIIM_OFFSET))(this, JJBDHCABOFN);
	}
};
