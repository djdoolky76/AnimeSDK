#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class RegionExtension; }

#define NGLCKCMJNDC_DKJJLGNEOKJ_OFFSET UNITYSDK_OFFSET(0x140DE9E0)
#define NGLCKCMJNDC_HHNEFNNBOFO_OFFSET UNITYSDK_OFFSET(0x140DF4C0)
#define NGLCKCMJNDC__CTOR_OFFSET UNITYSDK_OFFSET(0x140DE9D0)

inline static constexpr unsigned int NGLCKCMJNDC_TypeDefinitionIndex = 39539;

class NGLCKCMJNDC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLCKCMJNDC__CTOR_OFFSET))(this);
	}

	static ::System::Void DKJJLGNEOKJ(::MoleMole::RegionExtension* BABNIKIAOHL)
	{
		return ((::System::Void(*)(::MoleMole::RegionExtension*))((::PBYTE)hIl2Cpp + NGLCKCMJNDC_DKJJLGNEOKJ_OFFSET))(BABNIKIAOHL);
	}

	static ::System::Void HHNEFNNBOFO(::MoleMole::RegionExtension* BABNIKIAOHL)
	{
		return ((::System::Void(*)(::MoleMole::RegionExtension*))((::PBYTE)hIl2Cpp + NGLCKCMJNDC_HHNEFNNBOFO_OFFSET))(BABNIKIAOHL);
	}
};
