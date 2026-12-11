#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class FriendAddMomentCommentRsp; }

#define MIHOYO_HYG_SOCIALMODULE___C__DISPLAYCLASS300_0__CTOR_OFFSET UNITYSDK_OFFSET(0xAE95010)
#define MIHOYO_HYG_SOCIALMODULE___C__DISPLAYCLASS300_0__FRIENDLEAVEMESSAGEONMOMENT_B__0_OFFSET UNITYSDK_OFFSET(0xAE9A7E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule___c__DisplayClass300_0_TypeDefinitionIndex = 5537;

	class SocialModule___c__DisplayClass300_0 : public ::System::Object
	{
	public:
		::System::UInt64 momentGuid; // 0x10
		::System::UInt32 uid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C__DISPLAYCLASS300_0__CTOR_OFFSET))(this);
		}

		::System::Void _FriendLeaveMessageOnMoment_b__0(::Proto::FriendAddMomentCommentRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendAddMomentCommentRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C__DISPLAYCLASS300_0__FRIENDLEAVEMESSAGEONMOMENT_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
