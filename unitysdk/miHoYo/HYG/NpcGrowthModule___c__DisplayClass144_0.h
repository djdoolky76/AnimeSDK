#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class MainSceneCompanionStarRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NpcGrowthModule; }

#define MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS144_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9D0F1F0)
#define MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS144_0__REMOVESTARFROMMAIN_B__0_OFFSET UNITYSDK_OFFSET(0x9D1CD70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcGrowthModule___c__DisplayClass144_0_TypeDefinitionIndex = 22807;

	class NpcGrowthModule___c__DisplayClass144_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NpcGrowthModule* __4__this; // 0x10
		::System::Action_1<::Proto::MainSceneCompanionStarRsp*>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS144_0__CTOR_OFFSET))(this);
		}

		::System::Void _RemoveStarFromMain_b__0(::Proto::MainSceneCompanionStarRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCompanionStarRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS144_0__REMOVESTARFROMMAIN_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
