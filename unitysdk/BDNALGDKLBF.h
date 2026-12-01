#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define BDNALGDKLBF__CTOR_OFFSET UNITYSDK_OFFSET(0x16A50370)

inline static constexpr unsigned int BDNALGDKLBF_TypeDefinitionIndex = 58049;

class BDNALGDKLBF : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNALGDKLBF__CTOR_OFFSET))(this);
	}
};
