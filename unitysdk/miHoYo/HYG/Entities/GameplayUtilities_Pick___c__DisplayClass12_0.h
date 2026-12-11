#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E66B046B6F6E730E_LerpMoveResult.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PICK___C__DISPLAYCLASS12_0__CREATEPICKFAKEITEM_B__0_OFFSET UNITYSDK_OFFSET(0x99444B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PICK___C__DISPLAYCLASS12_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9943360)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Pick___c__DisplayClass12_0_TypeDefinitionIndex = 22092;

	class GameplayUtilities_Pick___c__DisplayClass12_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::EntityManager* entityManager; // 0x10
		::miHoYo::HYG::Entities::Entity entity; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PICK___C__DISPLAYCLASS12_0__CTOR_OFFSET))(this);
		}

		::System::Void _CreatePickFakeItem_b__0(::E66B046B6F6E730E_LerpMoveResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::E66B046B6F6E730E_LerpMoveResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PICK___C__DISPLAYCLASS12_0__CREATEPICKFAKEITEM_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
