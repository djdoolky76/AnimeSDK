#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TakeStarMapRewardRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class CompanionStarModule; }

#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS100_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D2390)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS100_0__TAKESTARMAPREWARD_B__0_OFFSET UNITYSDK_OFFSET(0xA0D23A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule___c__DisplayClass100_0_TypeDefinitionIndex = 23777;

	class CompanionStarModule___c__DisplayClass100_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::CompanionStarModule* __4__this; // 0x10
		::System::Action_1<::System::Object*>* cb; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS100_0__CTOR_OFFSET))(this);
		}

		::System::Void _TakeStarMapReward_b__0(::Proto::TakeStarMapRewardRsp* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStarMapRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS100_0__TAKESTARMAPREWARD_B__0_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
