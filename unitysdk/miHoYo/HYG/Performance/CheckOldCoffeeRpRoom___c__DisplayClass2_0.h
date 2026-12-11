#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CoffeeRpQueryInfoRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class CheckOldCoffeeRpRoom; }

#define MIHOYO_HYG_PERFORMANCE_CHECKOLDCOFFEERPROOM___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC3CFC90)
#define MIHOYO_HYG_PERFORMANCE_CHECKOLDCOFFEERPROOM___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xC3CFCA0)
#define MIHOYO_HYG_PERFORMANCE_CHECKOLDCOFFEERPROOM___C__DISPLAYCLASS2_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xC3CFDC0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CheckOldCoffeeRpRoom___c__DisplayClass2_0_TypeDefinitionIndex = 12700;

	class CheckOldCoffeeRpRoom___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::CheckOldCoffeeRpRoom* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHECKOLDCOFFEERPROOM___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHECKOLDCOFFEERPROOM___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET))(this);
		}

		::System::Void _Invoke_b__1(::Proto::CoffeeRpQueryInfoRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpQueryInfoRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHECKOLDCOFFEERPROOM___C__DISPLAYCLASS2_0__INVOKE_B__1_OFFSET))(this, B211F7802949BF11);
		}
	};
}
