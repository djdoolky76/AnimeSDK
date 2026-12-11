#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcResidentMoveOutCancelRsp; }

#define MIHOYO_HYG_NPCINVITATIONMODULE___C__DISPLAYCLASS36_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC64BF50)
#define MIHOYO_HYG_NPCINVITATIONMODULE___C__DISPLAYCLASS36_0__REQUESTCANCELNPCMOVEOUT_B__0_OFFSET UNITYSDK_OFFSET(0xC64BF60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcInvitationModule___c__DisplayClass36_0_TypeDefinitionIndex = 13591;

	class NpcInvitationModule___c__DisplayClass36_0 : public ::System::Object
	{
	public:
		::System::UInt32 npcCfgId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE___C__DISPLAYCLASS36_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestCancelNpcMoveOut_b__0(::Proto::NpcResidentMoveOutCancelRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutCancelRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCINVITATIONMODULE___C__DISPLAYCLASS36_0__REQUESTCANCELNPCMOVEOUT_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
