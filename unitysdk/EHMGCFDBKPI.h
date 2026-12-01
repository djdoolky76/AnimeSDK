#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDGBIFNHEDF.h"

#define EHMGCFDBKPI_IAPOPJNDOOL_OFFSET UNITYSDK_OFFSET(0x1468AF80)
#define EHMGCFDBKPI_NAAJMLBBLOO_OFFSET UNITYSDK_OFFSET(0x1468B0F0)
#define EHMGCFDBKPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1468B0E0)

inline static constexpr unsigned int EHMGCFDBKPI_TypeDefinitionIndex = 53426;

class EHMGCFDBKPI : public ::EDGBIFNHEDF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHMGCFDBKPI__CTOR_OFFSET))(this);
	}

	::System::Int32 IAPOPJNDOOL(::System::Int32 GMEMNIEIEIG)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EHMGCFDBKPI_IAPOPJNDOOL_OFFSET))(this, GMEMNIEIEIG);
	}

	::System::Int32 NAAJMLBBLOO(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EHMGCFDBKPI_NAAJMLBBLOO_OFFSET))(this, JHCNJMPAMGC);
	}
};
