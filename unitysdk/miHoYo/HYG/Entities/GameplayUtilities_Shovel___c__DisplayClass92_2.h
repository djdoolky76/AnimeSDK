#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace Proto { class UseItemRsp; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__DISPLAYCLASS92_2__CTOR_OFFSET UNITYSDK_OFFSET(0x9B62FF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__DISPLAYCLASS92_2__SENDREQUESTABOUTSHOVEL_B__3_OFFSET UNITYSDK_OFFSET(0x9B67CA0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Shovel___c__DisplayClass92_2_TypeDefinitionIndex = 22300;

	class GameplayUtilities_Shovel___c__DisplayClass92_2 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals2; // 0x10
		::UnityEngine::Vector2Int smallPosition; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__DISPLAYCLASS92_2__CTOR_OFFSET))(this);
		}

		::System::Void _SendRequestAboutShovel_b__3(::Proto::UseItemRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL___C__DISPLAYCLASS92_2__SENDREQUESTABOUTSHOVEL_B__3_OFFSET))(this, B211F7802949BF11);
		}
	};
}
