#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define DHPLBECDGMF__CTOR_OFFSET UNITYSDK_OFFSET(0x17C0E330)

inline static constexpr unsigned int DHPLBECDGMF_TypeDefinitionIndex = 43257;

class DHPLBECDGMF : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHPLBECDGMF__CTOR_OFFSET))(this);
	}
};
