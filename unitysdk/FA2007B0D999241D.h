#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F8BA071BFA983871.h"

#define FA2007B0D999241D_F904819BD0DA1DF4_1_OFFSET UNITYSDK_OFFSET(0xA59CD60)
#define FA2007B0D999241D__CTOR_OFFSET UNITYSDK_OFFSET(0xA59CD20)

inline static constexpr unsigned int FA2007B0D999241D_TypeDefinitionIndex = 25428;

class FA2007B0D999241D
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA2007B0D999241D__CTOR_OFFSET))(this);
	}

	::System::Boolean F904819BD0DA1DF4_1(::F8BA071BFA983871 F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::F8BA071BFA983871))((::PBYTE)hIl2Cpp + FA2007B0D999241D_F904819BD0DA1DF4_1_OFFSET))(this, F060E33C3417F783);
	}
};
