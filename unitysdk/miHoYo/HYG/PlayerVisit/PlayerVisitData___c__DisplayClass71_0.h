#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WorldTempCloseVisitReason.h"
#include "unitysdk/System/Object.h"

namespace Proto { class WorldTempCloseVisitRsp; }

#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS71_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9A8A0D0)
#define MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS71_0__WORLDTEMPCLOSEVISITREQ_B__0_OFFSET UNITYSDK_OFFSET(0x9A8E5C0)

namespace miHoYo::HYG::PlayerVisit
{
	inline static constexpr unsigned int PlayerVisitData___c__DisplayClass71_0_TypeDefinitionIndex = 2190;

	class PlayerVisitData___c__DisplayClass71_0 : public ::System::Object
	{
	public:
		::Proto::WorldTempCloseVisitReason reason; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS71_0__CTOR_OFFSET))(this);
		}

		::System::Void _WorldTempCloseVisitReq_b__0(::Proto::WorldTempCloseVisitRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERVISIT_PLAYERVISITDATA___C__DISPLAYCLASS71_0__WORLDTEMPCLOSEVISITREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
