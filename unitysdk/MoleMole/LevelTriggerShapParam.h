#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBNMDPKPHLE.h"
#include "unitysdk/MoleMole/LevelTriggerShapParam_HHCMFFNBHNI.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_LEVELTRIGGERSHAPPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1648CB50)

namespace MoleMole
{
	inline static constexpr unsigned int LevelTriggerShapParam_TypeDefinitionIndex = 40911;

	class LevelTriggerShapParam : public ::System::Object
	{
	public:
		::BBNMDPKPHLE Shape; // 0x10
		::System::Single SphereRaius; // 0x14
		::System::Single Radius; // 0x18
		::System::Single Height; // 0x1C
		::MoleMole::LevelTriggerShapParam_HHCMFFNBHNI Direction; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LEVELTRIGGERSHAPPARAM__CTOR_OFFSET))(this);
		}
	};
}
