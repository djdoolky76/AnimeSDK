#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class MessageBoardSetPromoImageRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS120_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9A89000)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS120_0__MESSAGEBOARDSETPROMOIMAGEREQ_B__0_OFFSET UNITYSDK_OFFSET(0x9A8E4A0)

namespace miHoYo::HYG::PlayerVisit
{
	inline static constexpr unsigned int PlayerVisitData___c__DisplayClass120_0_TypeDefinitionIndex = 2187;

	class PlayerVisitData___c__DisplayClass120_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS120_0__CTOR_OFFSET))(this);
		}

		::System::Void _MessageBoardSetPromoImageReq_b__0(::Proto::MessageBoardSetPromoImageRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetPromoImageRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS120_0__MESSAGEBOARDSETPROMOIMAGEREQ_B__0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
