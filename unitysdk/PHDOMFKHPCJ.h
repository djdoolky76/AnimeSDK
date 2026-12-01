#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIKLKJPJKMN.h"
#include "unitysdk/OGMEEMIJDKK.h"

#define PHDOMFKHPCJ_AHGFACPPHDO_OFFSET UNITYSDK_OFFSET(0x1C196BA0)
#define PHDOMFKHPCJ_GHNGHFBOOCC_OFFSET UNITYSDK_OFFSET(0x1C196B90)
#define PHDOMFKHPCJ_JKINPMEIHJB_OFFSET UNITYSDK_OFFSET(0x1C196BB0)
#define PHDOMFKHPCJ_MHDKKGFADIA_OFFSET UNITYSDK_OFFSET(0x1C196BC0)
#define PHDOMFKHPCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C196B80)

inline static constexpr unsigned int PHDOMFKHPCJ_TypeDefinitionIndex = 84660;

class PHDOMFKHPCJ : public ::HIKLKJPJKMN
{
public:
	::System::Void _ctor(::OGMEEMIJDKK FOGMDAHKDOC)
	{
		return ((::System::Void(*)(::PVOID, ::OGMEEMIJDKK))((::PBYTE)hIl2Cpp + PHDOMFKHPCJ__CTOR_OFFSET))(this, FOGMDAHKDOC);
	}

	::System::Boolean GHNGHFBOOCC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDOMFKHPCJ_GHNGHFBOOCC_OFFSET))(this);
	}

	::System::Boolean AHGFACPPHDO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDOMFKHPCJ_AHGFACPPHDO_OFFSET))(this);
	}

	::System::Boolean JKINPMEIHJB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDOMFKHPCJ_JKINPMEIHJB_OFFSET))(this);
	}

	::System::Boolean MHDKKGFADIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDOMFKHPCJ_MHDKKGFADIA_OFFSET))(this);
	}
};
