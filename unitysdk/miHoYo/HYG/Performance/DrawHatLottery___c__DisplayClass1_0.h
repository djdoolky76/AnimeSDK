#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class LotteryDrawRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_DRAWHATLOTTERY___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB049620)
#define MIHOYO_HYG_PERFORMANCE_DRAWHATLOTTERY___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xB0496C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DrawHatLottery___c__DisplayClass1_0_TypeDefinitionIndex = 6017;

	class DrawHatLottery___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DRAWHATLOTTERY___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::LotteryDrawRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LotteryDrawRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DRAWHATLOTTERY___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
