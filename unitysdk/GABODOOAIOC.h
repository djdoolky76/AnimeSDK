#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/JBDIGMDLACF.h"

#define GABODOOAIOC_KDHBJCPJIIM_OFFSET UNITYSDK_OFFSET(0x15D04920)
#define GABODOOAIOC__CTOR_OFFSET UNITYSDK_OFFSET(0x15D04840)

inline static constexpr unsigned int GABODOOAIOC_TypeDefinitionIndex = 93027;

class GABODOOAIOC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GABODOOAIOC__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF KDHBJCPJIIM(::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + GABODOOAIOC_KDHBJCPJIIM_OFFSET))(this, JJBDHCABOFN);
	}
};
