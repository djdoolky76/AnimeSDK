#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace Proto { class CatchInsectRsp; }
namespace Proto { class MapPlayAttackRsp; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INSECTNET___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9907CA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INSECTNET___C__DISPLAYCLASS1_0__GASSENDCATCHBYNETREQ_B__0_OFFSET UNITYSDK_OFFSET(0x9907D00)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INSECTNET___C__DISPLAYCLASS1_0__GASSENDCATCHBYNETREQ_B__1_OFFSET UNITYSDK_OFFSET(0x9907CB0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_InsectNet___c__DisplayClass1_0_TypeDefinitionIndex = 22071;

	class GameplayUtilities_InsectNet___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameSceneAccessor scene; // 0x10
		::miHoYo::HYG::Entities::Entity target; // 0x18
		::miHoYo::HYG::Entities::Entity owner; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INSECTNET___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _GasSendCatchByNetReq_b__1(::Proto::CatchInsectRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CatchInsectRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INSECTNET___C__DISPLAYCLASS1_0__GASSENDCATCHBYNETREQ_B__1_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _GasSendCatchByNetReq_b__0(::Proto::MapPlayAttackRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayAttackRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_INSECTNET___C__DISPLAYCLASS1_0__GASSENDCATCHBYNETREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
