#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ExchangeContactRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_EXCHANGECONTACT___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8A687E0)
#define MIHOYO_HYG_PERFORMANCE_EXCHANGECONTACT___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x8A68870)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ExchangeContact___c__DisplayClass0_0_TypeDefinitionIndex = 20307;

	class ExchangeContact___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EXCHANGECONTACT___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::ExchangeContactRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExchangeContactRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_EXCHANGECONTACT___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
