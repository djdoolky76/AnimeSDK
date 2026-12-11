#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PlayerKickOutVisitorRsp; }
namespace miHoYo::HYG { class SocialModule; }

#define MIHOYO_HYG_SOCIALMODULE_B4E908AEA813FF0B_E63AB3ED366F49AC_OFFSET UNITYSDK_OFFSET(0xAE99ED0)
#define MIHOYO_HYG_SOCIALMODULE_B4E908AEA813FF0B__CTOR_OFFSET UNITYSDK_OFFSET(0xAE93590)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_B4E908AEA813FF0B_TypeDefinitionIndex = 5528;

	class SocialModule_B4E908AEA813FF0B : public ::System::Object
	{
	public:
		::miHoYo::HYG::SocialModule* BC616BB28EA26010; // 0x10
		::System::UInt32 AADD0D3A1538740E; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_B4E908AEA813FF0B__CTOR_OFFSET))(this);
		}

		::System::Void E63AB3ED366F49AC(::Proto::PlayerKickOutVisitorRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerKickOutVisitorRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_B4E908AEA813FF0B_E63AB3ED366F49AC_OFFSET))(this, B211F7802949BF11);
		}
	};
}
