#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ActivityCenterClaimExternalLinkRewardRsp; }
namespace System { class Action; }
namespace miHoYo::HYG { class ExternalLinkActivityData; }

#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_A1C227F04C53CD61_B9813CC50FFA1112_OFFSET UNITYSDK_OFFSET(0xC3FC800)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_A1C227F04C53CD61__CTOR_OFFSET UNITYSDK_OFFSET(0xC3FC180)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExternalLinkActivityData_A1C227F04C53CD61_TypeDefinitionIndex = 12773;

	class ExternalLinkActivityData_A1C227F04C53CD61 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExternalLinkActivityData* BC616BB28EA26010; // 0x10
		::System::Action* B3D271288425E9AB; // 0x18
		::System::UInt32 F4C7DF43F4ABE36F; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_A1C227F04C53CD61__CTOR_OFFSET))(this);
		}

		::System::Void B9813CC50FFA1112(::Proto::ActivityCenterClaimExternalLinkRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimExternalLinkRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_A1C227F04C53CD61_B9813CC50FFA1112_OFFSET))(this, B211F7802949BF11);
		}
	};
}
