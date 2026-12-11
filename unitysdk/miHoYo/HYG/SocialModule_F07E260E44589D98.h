#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class FriendReadRsp; }
namespace miHoYo::HYG { class SocialModule; }

#define MIHOYO_HYG_SOCIALMODULE_F07E260E44589D98_A5B118EF29AC3359_OFFSET UNITYSDK_OFFSET(0xAE9A9B0)
#define MIHOYO_HYG_SOCIALMODULE_F07E260E44589D98__CTOR_OFFSET UNITYSDK_OFFSET(0xAE7CD30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_F07E260E44589D98_TypeDefinitionIndex = 5538;

	class SocialModule_F07E260E44589D98 : public ::System::Object
	{
	public:
		::miHoYo::HYG::SocialModule* BC616BB28EA26010; // 0x10
		::System::UInt32 AADD0D3A1538740E; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_F07E260E44589D98__CTOR_OFFSET))(this);
		}

		::System::Void A5B118EF29AC3359(::Proto::FriendReadRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendReadRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_F07E260E44589D98_A5B118EF29AC3359_OFFSET))(this, B211F7802949BF11);
		}
	};
}
