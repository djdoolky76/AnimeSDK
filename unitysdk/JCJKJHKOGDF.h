#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNAKHCBKOLP.h"

#define JCJKJHKOGDF_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x16254110)
#define JCJKJHKOGDF_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x16254100)
#define JCJKJHKOGDF__CTOR_OFFSET UNITYSDK_OFFSET(0x16254210)

inline static constexpr unsigned int JCJKJHKOGDF_TypeDefinitionIndex = 43560;

class JCJKJHKOGDF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJKJHKOGDF__CTOR_OFFSET))(this);
	}

	::GNAKHCBKOLP CPIENFBLALG()
	{
		return ((::GNAKHCBKOLP(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJKJHKOGDF_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJKJHKOGDF_CJNNEEGCDGC_OFFSET))(this);
	}
};
