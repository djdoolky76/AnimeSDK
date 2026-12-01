#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNAKHCBKOLP.h"

#define NEEANIINJFJ_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x17002180)
#define NEEANIINJFJ_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x17002170)
#define NEEANIINJFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17002500)

inline static constexpr unsigned int NEEANIINJFJ_TypeDefinitionIndex = 92159;

class NEEANIINJFJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEANIINJFJ__CTOR_OFFSET))(this);
	}

	::GNAKHCBKOLP CPIENFBLALG()
	{
		return ((::GNAKHCBKOLP(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEANIINJFJ_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEANIINJFJ_CJNNEEGCDGC_OFFSET))(this);
	}
};
