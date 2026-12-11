#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class FriendEditMomentRsp; }
namespace System { class String; }

#define MIHOYO_HYG_SOCIALMODULE_ABA0177C0CE1AE7F_ED34A91543823392_OFFSET UNITYSDK_OFFSET(0xAE9A590)
#define MIHOYO_HYG_SOCIALMODULE_ABA0177C0CE1AE7F__CTOR_OFFSET UNITYSDK_OFFSET(0xAE8AF90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_ABA0177C0CE1AE7F_TypeDefinitionIndex = 5534;

	class SocialModule_ABA0177C0CE1AE7F : public ::System::Object
	{
	public:
		::System::String* ED74D1DD5B8ECCC8; // 0x10
		::System::UInt32 AADD0D3A1538740E; // 0x18
		::System::Byte _padding0[0x4];
		::System::UInt64 A48A7FBFC987D5D9; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_ABA0177C0CE1AE7F__CTOR_OFFSET))(this);
		}

		::System::Void ED34A91543823392(::Proto::FriendEditMomentRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendEditMomentRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_ABA0177C0CE1AE7F_ED34A91543823392_OFFSET))(this, B211F7802949BF11);
		}
	};
}
