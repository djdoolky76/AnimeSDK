#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHBPLIIMEOP.h"
#include "unitysdk/PGPNJLGBBLH.h"

#define OGPNELOMHEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4BD640)

inline static constexpr unsigned int OGPNELOMHEL_TypeDefinitionIndex = 97452;

class OGPNELOMHEL : public ::MHBPLIIMEOP
{
public:
	::PGPNJLGBBLH MNMFKICBEHH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPNELOMHEL__CTOR_OFFSET))(this);
	}
};
