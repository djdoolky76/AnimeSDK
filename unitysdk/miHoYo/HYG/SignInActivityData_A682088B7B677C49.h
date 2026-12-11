#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ActivityCenterClaimSignInRewardRsp; }
namespace System { class Action; }
namespace miHoYo::HYG { class SignInActivityData; }

#define MIHOYO_HYG_SIGNINACTIVITYDATA_A682088B7B677C49_AA849DB1C7B46738_OFFSET UNITYSDK_OFFSET(0x8AEB040)
#define MIHOYO_HYG_SIGNINACTIVITYDATA_A682088B7B677C49__CTOR_OFFSET UNITYSDK_OFFSET(0x8AE9F20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SignInActivityData_A682088B7B677C49_TypeDefinitionIndex = 20469;

	class SignInActivityData_A682088B7B677C49 : public ::System::Object
	{
	public:
		::System::Action* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::SignInActivityData* BC616BB28EA26010; // 0x18
		::System::UInt32 A17A69A25B12D3C3; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_A682088B7B677C49__CTOR_OFFSET))(this);
		}

		::System::Void AA849DB1C7B46738(::Proto::ActivityCenterClaimSignInRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterClaimSignInRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIGNINACTIVITYDATA_A682088B7B677C49_AA849DB1C7B46738_OFFSET))(this, B211F7802949BF11);
		}
	};
}
