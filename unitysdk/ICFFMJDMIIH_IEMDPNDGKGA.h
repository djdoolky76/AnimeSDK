#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ICFFMJDMIIH_IEMDPNDGKGA_DKELEIMGIMJ_OFFSET UNITYSDK_OFFSET(0x11B9E480)
#define ICFFMJDMIIH_IEMDPNDGKGA_NCINNICNIBH_OFFSET UNITYSDK_OFFSET(0x11B9E2D0)
#define ICFFMJDMIIH_IEMDPNDGKGA__CTOR_OFFSET UNITYSDK_OFFSET(0x11B9E2C0)

inline static constexpr unsigned int ICFFMJDMIIH_IEMDPNDGKGA_TypeDefinitionIndex = 93546;

class ICFFMJDMIIH_IEMDPNDGKGA : public ::System::Object
{
public:
	::System::UInt32 CJDHHKACOIJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICFFMJDMIIH_IEMDPNDGKGA__CTOR_OFFSET))(this);
	}

	::System::Void NCINNICNIBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICFFMJDMIIH_IEMDPNDGKGA_NCINNICNIBH_OFFSET))(this);
	}

	::System::Void DKELEIMGIMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICFFMJDMIIH_IEMDPNDGKGA_DKELEIMGIMJ_OFFSET))(this);
	}
};
