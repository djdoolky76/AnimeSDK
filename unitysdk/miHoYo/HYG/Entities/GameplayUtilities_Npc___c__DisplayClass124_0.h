#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPC___C__DISPLAYCLASS124_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B11170)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPC___C__DISPLAYCLASS124_0__SENDATTRACTIONSTARTREQ_B__0_OFFSET UNITYSDK_OFFSET(0x9B11180)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Npc___c__DisplayClass124_0_TypeDefinitionIndex = 22241;

	class GameplayUtilities_Npc___c__DisplayClass124_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity entity; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPC___C__DISPLAYCLASS124_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendAttractionStartReq_b__0(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPC___C__DISPLAYCLASS124_0__SENDATTRACTIONSTARTREQ_B__0_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
