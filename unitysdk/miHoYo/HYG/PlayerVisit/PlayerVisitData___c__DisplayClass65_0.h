#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SocialGoPlayerMainlandRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS65_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9A84A80)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS65_0__SOCIALGOPLAYERMAINLANDREQ_WITHCALLBACK_B__0_OFFSET UNITYSDK_OFFSET(0x9A8E580)

namespace miHoYo::HYG::PlayerVisit
{
	inline static constexpr unsigned int PlayerVisitData___c__DisplayClass65_0_TypeDefinitionIndex = 2189;

	class PlayerVisitData___c__DisplayClass65_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS65_0__CTOR_OFFSET))(this);
		}

		::System::Void _SocialGoPlayerMainlandReq_WithCallBack_b__0(::Proto::SocialGoPlayerMainlandRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialGoPlayerMainlandRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS65_0__SOCIALGOPLAYERMAINLANDREQ_WITHCALLBACK_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
