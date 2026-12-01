#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/JBDIGMDLACF.h"

#define GMKHHEMGLGI_KDHBJCPJIIM_OFFSET UNITYSDK_OFFSET(0x15FD0D30)
#define GMKHHEMGLGI__CTOR_OFFSET UNITYSDK_OFFSET(0x15FD0EE0)

inline static constexpr unsigned int GMKHHEMGLGI_TypeDefinitionIndex = 93664;

class GMKHHEMGLGI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMKHHEMGLGI__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF KDHBJCPJIIM(::BMEEHJMEJHI& JJBDHCABOFN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::BMEEHJMEJHI&))((::PBYTE)hIl2Cpp + GMKHHEMGLGI_KDHBJCPJIIM_OFFSET))(this, JJBDHCABOFN);
	}
};
