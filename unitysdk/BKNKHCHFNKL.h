#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/JBDIGMDLACF.h"

#define BKNKHCHFNKL_KDHBJCPJIIM_OFFSET UNITYSDK_OFFSET(0x13777AD0)
#define BKNKHCHFNKL__CTOR_OFFSET UNITYSDK_OFFSET(0x137779F0)

inline static constexpr unsigned int BKNKHCHFNKL_TypeDefinitionIndex = 45416;

class BKNKHCHFNKL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKNKHCHFNKL__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF KDHBJCPJIIM(::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + BKNKHCHFNKL_KDHBJCPJIIM_OFFSET))(this, JJBDHCABOFN);
	}
};
