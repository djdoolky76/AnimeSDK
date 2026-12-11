#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class MessageBoardAddMessageRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS112_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9A8BA10)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS112_0__MESSAGEBOARDADDMESSAGEREQ_B__0_OFFSET UNITYSDK_OFFSET(0x9A8E360)

namespace miHoYo::HYG::PlayerVisit
{
	inline static constexpr unsigned int PlayerVisitData___c__DisplayClass112_0_TypeDefinitionIndex = 2186;

	class PlayerVisitData___c__DisplayClass112_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS112_0__CTOR_OFFSET))(this);
		}

		::System::Void _MessageBoardAddMessageReq_b__0(::Proto::MessageBoardAddMessageRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardAddMessageRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS112_0__MESSAGEBOARDADDMESSAGEREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
