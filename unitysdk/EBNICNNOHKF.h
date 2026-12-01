#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIBBDKLHGBC.h"
#include "unitysdk/System/Attribute.h"

#define EBNICNNOHKF_EFJFICAGKDP_OFFSET UNITYSDK_OFFSET(0x1AC65C30)
#define EBNICNNOHKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC65C20)

inline static constexpr unsigned int EBNICNNOHKF_TypeDefinitionIndex = 90231;

class EBNICNNOHKF : public ::System::Attribute
{
public:
	::DIBBDKLHGBC JCEFKMOAKNJ; // 0x10

	::System::Void _ctor(::DIBBDKLHGBC JCEFKMOAKNJ)
	{
		return ((::System::Void(*)(::PVOID, ::DIBBDKLHGBC))((::PBYTE)hIl2Cpp + EBNICNNOHKF__CTOR_OFFSET))(this, JCEFKMOAKNJ);
	}

	::DIBBDKLHGBC EFJFICAGKDP()
	{
		return ((::DIBBDKLHGBC(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNICNNOHKF_EFJFICAGKDP_OFFSET))(this);
	}
};
