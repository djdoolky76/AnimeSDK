#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityTransportPointData.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS244_0__CHANGENPCSCENEBYTRANSPORTPOINTDATA_B__0_OFFSET UNITYSDK_OFFSET(0x992EB10)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS244_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9924AD0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Interaction___c__DisplayClass244_0_TypeDefinitionIndex = 22081;

	class GameplayUtilities_Interaction___c__DisplayClass244_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::EntityTransportPointData transportPointData; // 0x10
		::miHoYo::HYG::Entities::Entity npcEntity; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS244_0__CTOR_OFFSET))(this);
		}

		::System::Void _ChangeNPCSceneByTransportPointData_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INTERACTION___C__DISPLAYCLASS244_0__CHANGENPCSCENEBYTRANSPORTPOINTDATA_B__0_OFFSET))(this);
		}
	};
}
