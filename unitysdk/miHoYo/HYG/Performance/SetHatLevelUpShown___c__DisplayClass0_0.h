#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class HatMerchantLotteryReportRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_SETHATLEVELUPSHOWN___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBA088B0)
#define MIHOYO_HYG_PERFORMANCE_SETHATLEVELUPSHOWN___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xBA088C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SetHatLevelUpShown___c__DisplayClass0_0_TypeDefinitionIndex = 9616;

	class SetHatLevelUpShown___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETHATLEVELUPSHOWN___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::HatMerchantLotteryReportRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HatMerchantLotteryReportRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SETHATLEVELUPSHOWN___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
