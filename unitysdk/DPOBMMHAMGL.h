#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COLCNKLHIDJ.h"
#include "unitysdk/System/Attribute.h"

#define DPOBMMHAMGL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x217E5180)
#define DPOBMMHAMGL__CTOR_OFFSET UNITYSDK_OFFSET(0x217E5170)

inline static constexpr unsigned int DPOBMMHAMGL_TypeDefinitionIndex = 6973;

class DPOBMMHAMGL : public ::System::Attribute
{
public:
	::COLCNKLHIDJ NCIOCAOBAGA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPOBMMHAMGL__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::COLCNKLHIDJ GOFOHCBEEIF)
	{
		return ((::System::Void(*)(::PVOID, ::COLCNKLHIDJ))((::PBYTE)hIl2Cpp + DPOBMMHAMGL__CTOR_1_OFFSET))(this, GOFOHCBEEIF);
	}
};
