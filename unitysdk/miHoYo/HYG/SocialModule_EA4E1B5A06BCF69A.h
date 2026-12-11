#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PlayerInviteGatherRsp; }
namespace miHoYo::HYG { class SocialModule; }

#define MIHOYO_HYG_SOCIALMODULE_EA4E1B5A06BCF69A_ACD7FCA918DE02E9_OFFSET UNITYSDK_OFFSET(0xAE99B10)
#define MIHOYO_HYG_SOCIALMODULE_EA4E1B5A06BCF69A__CTOR_OFFSET UNITYSDK_OFFSET(0xAE81F10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_EA4E1B5A06BCF69A_TypeDefinitionIndex = 5526;

	class SocialModule_EA4E1B5A06BCF69A : public ::System::Object
	{
	public:
		::miHoYo::HYG::SocialModule* BC616BB28EA26010; // 0x10
		::System::UInt32 AADD0D3A1538740E; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_EA4E1B5A06BCF69A__CTOR_OFFSET))(this);
		}

		::System::Void ACD7FCA918DE02E9(::Proto::PlayerInviteGatherRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInviteGatherRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_EA4E1B5A06BCF69A_ACD7FCA918DE02E9_OFFSET))(this, B211F7802949BF11);
		}
	};
}
