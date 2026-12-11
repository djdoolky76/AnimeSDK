#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

namespace Proto { class HarvestPlantRsp; }
namespace Proto { class RemoveOffSeasonedPlantRsp; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS15_0__CALLHARVESTTOTARGET_B__0_OFFSET UNITYSDK_OFFSET(0x9A1DD40)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS15_0__CALLHARVESTTOTARGET_B__1_OFFSET UNITYSDK_OFFSET(0x9A1DE10)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS15_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9A13ED0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Farming___c__DisplayClass15_0_TypeDefinitionIndex = 22204;

	class GameplayUtilities_Farming___c__DisplayClass15_0 : public ::System::Object
	{
	public:
		::System::Action_1<::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* onRsp; // 0x10
		::System::String* dirtPath; // 0x18
		::UnityEngine::Vector3 pos; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS15_0__CTOR_OFFSET))(this);
		}

		::System::Void _CallHarvestToTarget_b__0(::Proto::RemoveOffSeasonedPlantRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveOffSeasonedPlantRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS15_0__CALLHARVESTTOTARGET_B__0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _CallHarvestToTarget_b__1(::Proto::HarvestPlantRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HarvestPlantRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FARMING___C__DISPLAYCLASS15_0__CALLHARVESTTOTARGET_B__1_OFFSET))(this, B211F7802949BF11);
		}
	};
}
