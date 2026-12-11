#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class FriendEditMomentRsp; }

#define MIHOYO_HYG_SOCIALMODULE___C__DISPLAYCLASS298_0__CTOR_OFFSET UNITYSDK_OFFSET(0xAE93CD0)
#define MIHOYO_HYG_SOCIALMODULE___C__DISPLAYCLASS298_0__SENDFRIENDEDITMOMENTPINREQ_B__0_OFFSET UNITYSDK_OFFSET(0xAE9A650)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule___c__DisplayClass298_0_TypeDefinitionIndex = 5535;

	class SocialModule___c__DisplayClass298_0 : public ::System::Object
	{
	public:
		::System::UInt64 momentGuid; // 0x10
		::System::Boolean isPin; // 0x18
		::System::Byte _padding0[0x3];
		::System::UInt32 uid; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C__DISPLAYCLASS298_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendFriendEditMomentPinReq_b__0(::Proto::FriendEditMomentRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendEditMomentRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C__DISPLAYCLASS298_0__SENDFRIENDEDITMOMENTPINREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
