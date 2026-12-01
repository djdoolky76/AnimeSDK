#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JADBLDAOBCH.h"

#define FHMGCFGHDCP__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB211F0)

inline static constexpr unsigned int FHMGCFGHDCP_TypeDefinitionIndex = 97866;

class FHMGCFGHDCP : public ::JADBLDAOBCH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHMGCFGHDCP__CTOR_OFFSET))(this);
	}
};
