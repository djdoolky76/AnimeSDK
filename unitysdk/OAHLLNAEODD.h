#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/JBDIGMDLACF.h"

#define OAHLLNAEODD_KDHBJCPJIIM_OFFSET UNITYSDK_OFFSET(0x158E9C40)
#define OAHLLNAEODD__CTOR_OFFSET UNITYSDK_OFFSET(0x158E9B60)

inline static constexpr unsigned int OAHLLNAEODD_TypeDefinitionIndex = 75035;

class OAHLLNAEODD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAHLLNAEODD__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF KDHBJCPJIIM(::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + OAHLLNAEODD_KDHBJCPJIIM_OFFSET))(this, JJBDHCABOFN);
	}
};
