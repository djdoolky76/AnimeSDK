#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define FLDGKOHEFMD_DIEICLKBAGB_OIEADHJOGBJ_OFFSET UNITYSDK_OFFSET(0x13875030)
#define FLDGKOHEFMD_DIEICLKBAGB__CTOR_OFFSET UNITYSDK_OFFSET(0x13875020)

inline static constexpr unsigned int FLDGKOHEFMD_DIEICLKBAGB_TypeDefinitionIndex = 50755;

class FLDGKOHEFMD_DIEICLKBAGB : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_DIEICLKBAGB__CTOR_OFFSET))(this);
	}

	::System::Void OIEADHJOGBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_DIEICLKBAGB_OIEADHJOGBJ_OFFSET))(this);
	}
};
