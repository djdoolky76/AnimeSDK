#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class MessageBoardSetLighthouseVisibilityRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::PlayerVisit { class PlayerVisitData; }

#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS121_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9A846F0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS121_0__MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_B__0_OFFSET UNITYSDK_OFFSET(0x9A8E4E0)

namespace miHoYo::HYG::PlayerVisit
{
	inline static constexpr unsigned int PlayerVisitData___c__DisplayClass121_0_TypeDefinitionIndex = 2188;

	class PlayerVisitData___c__DisplayClass121_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::PlayerVisit::PlayerVisitData* __4__this; // 0x10
		::System::Action_1<::System::Boolean>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS121_0__CTOR_OFFSET))(this);
		}

		::System::Void _MessageBoardSetLighthouseVisibilityReq_b__0(::Proto::MessageBoardSetLighthouseVisibilityRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardSetLighthouseVisibilityRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS121_0__MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ_B__0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
