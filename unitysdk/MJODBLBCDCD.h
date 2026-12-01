#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBHGHNMKADG.h"

#define MJODBLBCDCD_BFBLDPEDOAG_OFFSET UNITYSDK_OFFSET(0x14275130)
#define MJODBLBCDCD_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x142750E0)
#define MJODBLBCDCD__CTOR_OFFSET UNITYSDK_OFFSET(0x142758C0)

inline static constexpr unsigned int MJODBLBCDCD_TypeDefinitionIndex = 65985;

class MJODBLBCDCD : public ::IBHGHNMKADG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJODBLBCDCD__CTOR_OFFSET))(this);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJODBLBCDCD_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void BFBLDPEDOAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJODBLBCDCD_BFBLDPEDOAG_OFFSET))(this);
	}
};
