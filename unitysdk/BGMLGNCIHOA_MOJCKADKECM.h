#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHollowResultContext; }

#define BGMLGNCIHOA_MOJCKADKECM_IHMBFPNFGCK_OFFSET UNITYSDK_OFFSET(0x14207750)
#define BGMLGNCIHOA_MOJCKADKECM__CTOR_OFFSET UNITYSDK_OFFSET(0x14207740)

inline static constexpr unsigned int BGMLGNCIHOA_MOJCKADKECM_TypeDefinitionIndex = 79301;

class BGMLGNCIHOA_MOJCKADKECM : public ::System::Object
{
public:
	::MoleMole::UIHollowResultContext* LADHCLCAHLC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_MOJCKADKECM__CTOR_OFFSET))(this);
	}

	::System::Void IHMBFPNFGCK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_MOJCKADKECM_IHMBFPNFGCK_OFFSET))(this);
	}
};
