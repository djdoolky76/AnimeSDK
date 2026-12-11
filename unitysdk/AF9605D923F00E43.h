#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F8BA071BFA983871.h"

#define AF9605D923F00E43_F904819BD0DA1DF4_OFFSET UNITYSDK_OFFSET(0xBD677E0)
#define AF9605D923F00E43__CTOR_OFFSET UNITYSDK_OFFSET(0xBD678A0)

inline static constexpr unsigned int AF9605D923F00E43_TypeDefinitionIndex = 10652;

class AF9605D923F00E43
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF9605D923F00E43__CTOR_OFFSET))(this);
	}

	::System::Boolean F904819BD0DA1DF4(::F8BA071BFA983871 F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::F8BA071BFA983871))((::PBYTE)hIl2Cpp + AF9605D923F00E43_F904819BD0DA1DF4_OFFSET))(this, F060E33C3417F783);
	}
};
