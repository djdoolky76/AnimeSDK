#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOGJGMEKFOL.h"

#define AIAGFEPDLOE_AFOJAIPFOEK_OFFSET UNITYSDK_OFFSET(0x16507140)
#define AIAGFEPDLOE_JNNJDFPPDPP_OFFSET UNITYSDK_OFFSET(0x16507040)
#define AIAGFEPDLOE__CTOR_OFFSET UNITYSDK_OFFSET(0x16507240)

inline static constexpr unsigned int AIAGFEPDLOE_TypeDefinitionIndex = 63995;

class AIAGFEPDLOE : public ::GOGJGMEKFOL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAGFEPDLOE__CTOR_OFFSET))(this);
	}

	::System::Single JNNJDFPPDPP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAGFEPDLOE_JNNJDFPPDPP_OFFSET))(this);
	}

	::System::Single AFOJAIPFOEK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAGFEPDLOE_AFOJAIPFOEK_OFFSET))(this);
	}
};
