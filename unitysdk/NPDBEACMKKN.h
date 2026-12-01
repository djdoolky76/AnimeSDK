#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NPDBEACMKKN_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x18A61BC0)
#define NPDBEACMKKN__CTOR_OFFSET UNITYSDK_OFFSET(0x18A61C00)

inline static constexpr unsigned int NPDBEACMKKN_TypeDefinitionIndex = 54237;

class NPDBEACMKKN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDBEACMKKN__CTOR_OFFSET))(this);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDBEACMKKN_LGOECBNLPOP_OFFSET))(this);
	}
};
