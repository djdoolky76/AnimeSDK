#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOGJGMEKFOL.h"

#define AJAAEKCKPEN_AFOJAIPFOEK_OFFSET UNITYSDK_OFFSET(0x15180EF0)
#define AJAAEKCKPEN_JNNJDFPPDPP_OFFSET UNITYSDK_OFFSET(0x15180DF0)
#define AJAAEKCKPEN__CTOR_OFFSET UNITYSDK_OFFSET(0x15180FF0)

inline static constexpr unsigned int AJAAEKCKPEN_TypeDefinitionIndex = 40236;

class AJAAEKCKPEN : public ::GOGJGMEKFOL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAAEKCKPEN__CTOR_OFFSET))(this);
	}

	::System::Single JNNJDFPPDPP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAAEKCKPEN_JNNJDFPPDPP_OFFSET))(this);
	}

	::System::Single AFOJAIPFOEK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AJAAEKCKPEN_AFOJAIPFOEK_OFFSET))(this);
	}
};
