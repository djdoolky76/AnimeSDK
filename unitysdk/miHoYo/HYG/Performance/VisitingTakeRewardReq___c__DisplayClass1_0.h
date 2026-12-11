#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcAffairDropByTakeRewardRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_VISITINGTAKEREWARDREQ___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC1E95E0)
#define MIHOYO_HYG_PERFORMANCE_VISITINGTAKEREWARDREQ___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xC1E9780)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int VisitingTakeRewardReq___c__DisplayClass1_0_TypeDefinitionIndex = 11906;

	class VisitingTakeRewardReq___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_VISITINGTAKEREWARDREQ___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::NpcAffairDropByTakeRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairDropByTakeRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_VISITINGTAKEREWARDREQ___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
