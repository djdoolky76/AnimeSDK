#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class FriendDelMomentRsp; }

#define MIHOYO_HYG_SOCIALMODULE___C__DISPLAYCLASS299_0__CTOR_OFFSET UNITYSDK_OFFSET(0xAE94040)
#define MIHOYO_HYG_SOCIALMODULE___C__DISPLAYCLASS299_0__SENDFRIENDDELETEMOMENTREQ_B__0_OFFSET UNITYSDK_OFFSET(0xAE9A740)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule___c__DisplayClass299_0_TypeDefinitionIndex = 5536;

	class SocialModule___c__DisplayClass299_0 : public ::System::Object
	{
	public:
		::System::UInt64 momentGuid; // 0x10
		::System::UInt32 uid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C__DISPLAYCLASS299_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendFriendDeleteMomentReq_b__0(::Proto::FriendDelMomentRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendDelMomentRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C__DISPLAYCLASS299_0__SENDFRIENDDELETEMOMENTREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
