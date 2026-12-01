#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOGHMNOJHMP.h"

#define LPIMBJDOICD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1267B1F0)
#define LPIMBJDOICD__CTOR_OFFSET UNITYSDK_OFFSET(0x1267B1E0)

inline static constexpr unsigned int LPIMBJDOICD_TypeDefinitionIndex = 72122;

class LPIMBJDOICD : public ::BOGHMNOJHMP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPIMBJDOICD__CTOR_OFFSET))(this);
	}

	static ::LPIMBJDOICD* GNKOMIEMKDG()
	{
		return ((::LPIMBJDOICD*(*)())((::PBYTE)hIl2Cpp + LPIMBJDOICD_GNKOMIEMKDG_OFFSET))();
	}
};
