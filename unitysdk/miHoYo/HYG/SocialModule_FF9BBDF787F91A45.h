#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class FriendBestieMomentReadRsp; }
namespace miHoYo::HYG { class SocialModule; }

#define MIHOYO_HYG_SOCIALMODULE_FF9BBDF787F91A45_B412E73B1C067255_OFFSET UNITYSDK_OFFSET(0xAE9AA50)
#define MIHOYO_HYG_SOCIALMODULE_FF9BBDF787F91A45__CTOR_OFFSET UNITYSDK_OFFSET(0xAE7E390)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_FF9BBDF787F91A45_TypeDefinitionIndex = 5539;

	class SocialModule_FF9BBDF787F91A45 : public ::System::Object
	{
	public:
		::miHoYo::HYG::SocialModule* BC616BB28EA26010; // 0x10
		::System::UInt64 A48A7FBFC987D5D9; // 0x18
		::System::UInt32 FFE006310E0681EA; // 0x20
		::System::UInt32 BACC24EA6BAB2913; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_FF9BBDF787F91A45__CTOR_OFFSET))(this);
		}

		::System::Void B412E73B1C067255(::Proto::FriendBestieMomentReadRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentReadRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_FF9BBDF787F91A45_B412E73B1C067255_OFFSET))(this, B211F7802949BF11);
		}
	};
}
