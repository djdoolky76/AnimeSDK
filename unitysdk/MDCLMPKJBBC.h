#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDGBIFNHEDF.h"

#define MDCLMPKJBBC__CTOR_OFFSET UNITYSDK_OFFSET(0x16920430)

inline static constexpr unsigned int MDCLMPKJBBC_TypeDefinitionIndex = 57903;

class MDCLMPKJBBC : public ::EDGBIFNHEDF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCLMPKJBBC__CTOR_OFFSET))(this);
	}
};
