#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/AC2FCAAC4A134200.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__DISPLAYCLASS106_0__ACTONPLANTBUTTON_B__1_OFFSET UNITYSDK_OFFSET(0x9B67970)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__DISPLAYCLASS106_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B64760)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Shovel___c__DisplayClass106_0_TypeDefinitionIndex = 22297;

	class GameplayUtilities_Shovel___c__DisplayClass106_0 : public ::System::Object
	{
	public:
		::System::UInt64 itemGuid; // 0x10
		::miHoYo::HYG::Entities::Entity pe; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__DISPLAYCLASS106_0__CTOR_OFFSET))(this);
		}

		::System::Void _ActOnPlantButton_b__1(::AC2FCAAC4A134200 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::AC2FCAAC4A134200))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__DISPLAYCLASS106_0__ACTONPLANTBUTTON_B__1_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
