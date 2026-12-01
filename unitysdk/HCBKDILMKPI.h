#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/JBDIGMDLACF.h"

#define HCBKDILMKPI_KDHBJCPJIIM_OFFSET UNITYSDK_OFFSET(0x17E35120)
#define HCBKDILMKPI__CTOR_OFFSET UNITYSDK_OFFSET(0x17E35080)

inline static constexpr unsigned int HCBKDILMKPI_TypeDefinitionIndex = 69013;

class HCBKDILMKPI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCBKDILMKPI__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF KDHBJCPJIIM(::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + HCBKDILMKPI_KDHBJCPJIIM_OFFSET))(this, JJBDHCABOFN);
	}
};
