#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TakeTutorialGroupRewardRsp; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Tutorial { class TutorialModule; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE___C__DISPLAYCLASS14_0__CTOR_OFFSET UNITYSDK_OFFSET(0x88C5460)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE___C__DISPLAYCLASS14_0__TAKETUTORIALGROUPREWARDSREQ_B__0_OFFSET UNITYSDK_OFFSET(0x88C5990)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialModule___c__DisplayClass14_0_TypeDefinitionIndex = 19570;

	class TutorialModule___c__DisplayClass14_0 : public ::System::Object
	{
	public:
		::System::Action_2<::System::Int32, ::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Tutorial::TutorialModule* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE___C__DISPLAYCLASS14_0__CTOR_OFFSET))(this);
		}

		::System::Void _TakeTutorialGroupRewardsReq_b__0(::Proto::TakeTutorialGroupRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeTutorialGroupRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE___C__DISPLAYCLASS14_0__TAKETUTORIALGROUPREWARDSREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
