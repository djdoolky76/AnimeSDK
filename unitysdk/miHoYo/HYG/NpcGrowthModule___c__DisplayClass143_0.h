#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class MainSceneCompanionStarRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NpcGrowthModule; }

#define MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS143_0__ADDSTARTOMAIN_B__0_OFFSET UNITYSDK_OFFSET(0x9D1CD00)
#define MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS143_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9D16D20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcGrowthModule___c__DisplayClass143_0_TypeDefinitionIndex = 22806;

	class NpcGrowthModule___c__DisplayClass143_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NpcGrowthModule* __4__this; // 0x10
		::System::Action_1<::Proto::MainSceneCompanionStarRsp*>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS143_0__CTOR_OFFSET))(this);
		}

		::System::Void _AddStarToMain_b__0(::Proto::MainSceneCompanionStarRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MainSceneCompanionStarRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS143_0__ADDSTARTOMAIN_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
