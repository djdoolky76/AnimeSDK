#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TakeStellarBayStoryRewardRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS61_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9D0DAD0)
#define MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS61_0__REQUESTSTORYREWARD_B__0_OFFSET UNITYSDK_OFFSET(0x9D1CDE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcGrowthModule___c__DisplayClass61_0_TypeDefinitionIndex = 22808;

	class NpcGrowthModule___c__DisplayClass61_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::TakeStellarBayStoryRewardRsp*>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS61_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestStoryReward_b__0(::Proto::TakeStellarBayStoryRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStellarBayStoryRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS61_0__REQUESTSTORYREWARD_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
