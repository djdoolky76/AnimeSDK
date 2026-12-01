#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHOPFJABFLL.h"
#include "unitysdk/System/Object.h"

class ANFFLLIFBKL;
class FHKNODBGKHH;

#define ANFFLLIFBKL_MCPABKFFKGF_GFPOIDGEKNM_OFFSET UNITYSDK_OFFSET(0x18DB0C20)
#define ANFFLLIFBKL_MCPABKFFKGF__CTOR_OFFSET UNITYSDK_OFFSET(0x18DB0C10)

inline static constexpr unsigned int ANFFLLIFBKL_MCPABKFFKGF_TypeDefinitionIndex = 87838;

class ANFFLLIFBKL_MCPABKFFKGF : public ::System::Object
{
public:
	::ANFFLLIFBKL* FNBOEMNMCMG; // 0x10
	::FHKNODBGKHH* JFOCNGJBBPF; // 0x18
	::CHOPFJABFLL GCCAJHJKKJI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_MCPABKFFKGF__CTOR_OFFSET))(this);
	}

	::System::Void GFPOIDGEKNM(::System::Boolean JDFKDBBKJBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_MCPABKFFKGF_GFPOIDGEKNM_OFFSET))(this, JDFKDBBKJBI);
	}
};
