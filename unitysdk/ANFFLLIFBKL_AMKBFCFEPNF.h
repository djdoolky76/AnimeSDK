#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHOPFJABFLL.h"
#include "unitysdk/System/Object.h"

class ANFFLLIFBKL;
class PMOJJPLOLEH;

#define ANFFLLIFBKL_AMKBFCFEPNF_HCMMHLOGJJF_OFFSET UNITYSDK_OFFSET(0x13A91AD0)
#define ANFFLLIFBKL_AMKBFCFEPNF__CTOR_OFFSET UNITYSDK_OFFSET(0x13A91AC0)

inline static constexpr unsigned int ANFFLLIFBKL_AMKBFCFEPNF_TypeDefinitionIndex = 87836;

class ANFFLLIFBKL_AMKBFCFEPNF : public ::System::Object
{
public:
	::PMOJJPLOLEH* NEKOGHNOOHE; // 0x10
	::ANFFLLIFBKL* FNBOEMNMCMG; // 0x18
	::CHOPFJABFLL GCCAJHJKKJI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_AMKBFCFEPNF__CTOR_OFFSET))(this);
	}

	::System::Void HCMMHLOGJJF(::System::Boolean JDFKDBBKJBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_AMKBFCFEPNF_HCMMHLOGJJF_OFFSET))(this, JDFKDBBKJBI);
	}
};
