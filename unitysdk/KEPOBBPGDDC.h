#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/JBDIGMDLACF.h"

#define KEPOBBPGDDC_KDHBJCPJIIM_OFFSET UNITYSDK_OFFSET(0x18F39A80)
#define KEPOBBPGDDC__CTOR_OFFSET UNITYSDK_OFFSET(0x18F39BD0)

inline static constexpr unsigned int KEPOBBPGDDC_TypeDefinitionIndex = 94477;

class KEPOBBPGDDC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEPOBBPGDDC__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF KDHBJCPJIIM(::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + KEPOBBPGDDC_KDHBJCPJIIM_OFFSET))(this, JJBDHCABOFN);
	}
};
