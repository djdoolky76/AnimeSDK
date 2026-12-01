#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDGBIFNHEDF.h"

#define GBOPLGNGCCM_DOLGCAEHHJL_OFFSET UNITYSDK_OFFSET(0x1BFEF0D0)
#define GBOPLGNGCCM_FECFALAMCJF_OFFSET UNITYSDK_OFFSET(0x1BFEEF60)
#define GBOPLGNGCCM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFEF0C0)

inline static constexpr unsigned int GBOPLGNGCCM_TypeDefinitionIndex = 43457;

class GBOPLGNGCCM : public ::EDGBIFNHEDF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOPLGNGCCM__CTOR_OFFSET))(this);
	}

	::System::Int32 FECFALAMCJF(::System::Int32 GMEMNIEIEIG)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBOPLGNGCCM_FECFALAMCJF_OFFSET))(this, GMEMNIEIEIG);
	}

	::System::Int32 DOLGCAEHHJL(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBOPLGNGCCM_DOLGCAEHHJL_OFFSET))(this, JHCNJMPAMGC);
	}
};
