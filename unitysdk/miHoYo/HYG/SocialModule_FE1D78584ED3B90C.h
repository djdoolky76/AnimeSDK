#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class FriendEditMomentRsp; }
namespace System { class String; }

#define MIHOYO_HYG_SOCIALMODULE_FE1D78584ED3B90C_F96A960062AF9964_OFFSET UNITYSDK_OFFSET(0xAE9A4B0)
#define MIHOYO_HYG_SOCIALMODULE_FE1D78584ED3B90C__CTOR_OFFSET UNITYSDK_OFFSET(0xAE939A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_FE1D78584ED3B90C_TypeDefinitionIndex = 5533;

	class SocialModule_FE1D78584ED3B90C : public ::System::Object
	{
	public:
		::System::String* A647DED12DEDADCB; // 0x10
		::System::UInt32 AADD0D3A1538740E; // 0x18
		::System::Byte _padding0[0x4];
		::System::UInt64 A48A7FBFC987D5D9; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_FE1D78584ED3B90C__CTOR_OFFSET))(this);
		}

		::System::Void F96A960062AF9964(::Proto::FriendEditMomentRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendEditMomentRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_FE1D78584ED3B90C_F96A960062AF9964_OFFSET))(this, B211F7802949BF11);
		}
	};
}
