#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/System/Object.h"

#define LHPJKMOEMAN_BCFGPCDGJHF_OFFSET UNITYSDK_OFFSET(0x16548A80)
#define LHPJKMOEMAN_MCLEGKIMKHD_OFFSET UNITYSDK_OFFSET(0x165489C0)
#define LHPJKMOEMAN_PBABNOLGHLG_OFFSET UNITYSDK_OFFSET(0x16548A20)
#define LHPJKMOEMAN_PLLDPFIBDDE_OFFSET UNITYSDK_OFFSET(0x16548AD0)

inline static constexpr unsigned int LHPJKMOEMAN_TypeDefinitionIndex = 64063;

class LHPJKMOEMAN : public ::System::Object
{
public:
	static ::System::Boolean MCLEGKIMKHD(::ECKKAMFCIHA LFMHHDLBABC)
	{
		return ((::System::Boolean(*)(::ECKKAMFCIHA))((::PBYTE)hIl2Cpp + LHPJKMOEMAN_MCLEGKIMKHD_OFFSET))(LFMHHDLBABC);
	}

	static ::System::Boolean PBABNOLGHLG(::ECKKAMFCIHA LFMHHDLBABC)
	{
		return ((::System::Boolean(*)(::ECKKAMFCIHA))((::PBYTE)hIl2Cpp + LHPJKMOEMAN_PBABNOLGHLG_OFFSET))(LFMHHDLBABC);
	}

	static ::System::Boolean BCFGPCDGJHF(::ECKKAMFCIHA LFMHHDLBABC)
	{
		return ((::System::Boolean(*)(::ECKKAMFCIHA))((::PBYTE)hIl2Cpp + LHPJKMOEMAN_BCFGPCDGJHF_OFFSET))(LFMHHDLBABC);
	}

	static ::System::Boolean PLLDPFIBDDE(::ECKKAMFCIHA LFMHHDLBABC)
	{
		return ((::System::Boolean(*)(::ECKKAMFCIHA))((::PBYTE)hIl2Cpp + LHPJKMOEMAN_PLLDPFIBDDE_OFFSET))(LFMHHDLBABC);
	}
};
