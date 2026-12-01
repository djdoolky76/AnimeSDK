#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define IEAGCNMAEOE__CTOR_OFFSET UNITYSDK_OFFSET(0x16999A70)

inline static constexpr unsigned int IEAGCNMAEOE_TypeDefinitionIndex = 53160;

class IEAGCNMAEOE : public ::System::Attribute
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEAGCNMAEOE__CTOR_OFFSET))(this);
	}
};
