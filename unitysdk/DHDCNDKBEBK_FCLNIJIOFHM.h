#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class DHDCNDKBEBK;

#define DHDCNDKBEBK_FCLNIJIOFHM_GHDMAHFFHAI_OFFSET UNITYSDK_OFFSET(0x1AE68E50)
#define DHDCNDKBEBK_FCLNIJIOFHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE68E40)

inline static constexpr unsigned int DHDCNDKBEBK_FCLNIJIOFHM_TypeDefinitionIndex = 87556;

class DHDCNDKBEBK_FCLNIJIOFHM : public ::System::Object
{
public:
	::MoleMole::EntityHandle DJGKPPABAKC; // 0x10
	::DHDCNDKBEBK* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_FCLNIJIOFHM__CTOR_OFFSET))(this);
	}

	::System::Void GHDMAHFFHAI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_FCLNIJIOFHM_GHDMAHFFHAI_OFFSET))(this);
	}
};
