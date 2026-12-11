#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PlayerUpdateCurrentTitleRsp; }
namespace miHoYo::HYG { class SocialModule; }

#define MIHOYO_HYG_SOCIALMODULE_FFC91354FFD3BFF1_BDD61152EFCD7405_OFFSET UNITYSDK_OFFSET(0xAE99960)
#define MIHOYO_HYG_SOCIALMODULE_FFC91354FFD3BFF1__CTOR_OFFSET UNITYSDK_OFFSET(0xAE6EB50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_FFC91354FFD3BFF1_TypeDefinitionIndex = 5525;

	class SocialModule_FFC91354FFD3BFF1 : public ::System::Object
	{
	public:
		::miHoYo::HYG::SocialModule* BC616BB28EA26010; // 0x10
		::System::UInt32 FDF882F5920D407B; // 0x18
		::System::UInt32 ACEE1142FD700270; // 0x1C
		::System::UInt32 B2D59CC916ADC755; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_FFC91354FFD3BFF1__CTOR_OFFSET))(this);
		}

		::System::Void BDD61152EFCD7405(::Proto::PlayerUpdateCurrentTitleRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateCurrentTitleRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_FFC91354FFD3BFF1_BDD61152EFCD7405_OFFSET))(this, B211F7802949BF11);
		}
	};
}
