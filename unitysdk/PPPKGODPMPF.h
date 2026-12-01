#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDGBIFNHEDF.h"

#define PPPKGODPMPF_FFBHFOGMAKI_OFFSET UNITYSDK_OFFSET(0x1E19B640)
#define PPPKGODPMPF_FOPPIOIHIJD_OFFSET UNITYSDK_OFFSET(0x1E19B4D0)
#define PPPKGODPMPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E19B630)

inline static constexpr unsigned int PPPKGODPMPF_TypeDefinitionIndex = 54970;

class PPPKGODPMPF : public ::EDGBIFNHEDF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPPKGODPMPF__CTOR_OFFSET))(this);
	}

	::System::Int32 FOPPIOIHIJD(::System::Int32 HJDENDGBNAN)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPPKGODPMPF_FOPPIOIHIJD_OFFSET))(this, HJDENDGBNAN);
	}

	::System::Int32 FFBHFOGMAKI(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPPKGODPMPF_FFBHFOGMAKI_OFFSET))(this, JHCNJMPAMGC);
	}
};
