#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOINEEBCGNA.h"
#include "unitysdk/GNAKHCBKOLP.h"

#define MEHEPECCPHD_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x1D363FE0)
#define MEHEPECCPHD_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x1D363FD0)
#define MEHEPECCPHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D364350)

inline static constexpr unsigned int MEHEPECCPHD_TypeDefinitionIndex = 62460;

class MEHEPECCPHD : public ::BOINEEBCGNA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHEPECCPHD__CTOR_OFFSET))(this);
	}

	::GNAKHCBKOLP CPIENFBLALG()
	{
		return ((::GNAKHCBKOLP(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHEPECCPHD_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEHEPECCPHD_CJNNEEGCDGC_OFFSET))(this);
	}
};
