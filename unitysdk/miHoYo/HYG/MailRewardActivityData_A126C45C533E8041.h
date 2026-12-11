#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ActivityCenterTakeMailRewardRsp; }
namespace System { class Action; }
namespace miHoYo::HYG { class MailRewardActivityData; }

#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_A126C45C533E8041_B84EF644383EBE5F_OFFSET UNITYSDK_OFFSET(0x9D5E9A0)
#define MIHOYO_HYG_MAILREWARDACTIVITYDATA_A126C45C533E8041__CTOR_OFFSET UNITYSDK_OFFSET(0x9D5E470)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MailRewardActivityData_A126C45C533E8041_TypeDefinitionIndex = 22888;

	class MailRewardActivityData_A126C45C533E8041 : public ::System::Object
	{
	public:
		::System::Action* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::MailRewardActivityData* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_A126C45C533E8041__CTOR_OFFSET))(this);
		}

		::System::Void B84EF644383EBE5F(::Proto::ActivityCenterTakeMailRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterTakeMailRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAILREWARDACTIVITYDATA_A126C45C533E8041_B84EF644383EBE5F_OFFSET))(this, B211F7802949BF11);
		}
	};
}
