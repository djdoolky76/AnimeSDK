#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class UpdateNpcAffairRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::AI { class NpcAffairStepClientData; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCDAILYEVENT___C__DISPLAYCLASS44_0__CTOR_OFFSET UNITYSDK_OFFSET(0x99622B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCDAILYEVENT___C__DISPLAYCLASS44_0__SENDAFFAIRPHOTOFILEKEYTONEXTSTEP_B__0_OFFSET UNITYSDK_OFFSET(0x9963CB0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_NpcDailyEvent___c__DisplayClass44_0_TypeDefinitionIndex = 22107;

	class GameplayUtilities_NpcDailyEvent___c__DisplayClass44_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::NpcAffairStepClientData* step; // 0x10
		::System::Action_1<::System::Boolean>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCDAILYEVENT___C__DISPLAYCLASS44_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendAffairPhotoFileKeyToNextStep_b__0(::Proto::UpdateNpcAffairRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAffairRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_NPCDAILYEVENT___C__DISPLAYCLASS44_0__SENDAFFAIRPHOTOFILEKEYTONEXTSTEP_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
