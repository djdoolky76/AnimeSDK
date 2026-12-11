#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SettleMitaiDecorationOrderRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class MiTaiModule; }

#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS88_0__CTOR_OFFSET UNITYSDK_OFFSET(0x85D4AA0)
#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS88_0__SETTLEMITAIDECORATIONORDER_B__0_OFFSET UNITYSDK_OFFSET(0x85DB040)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule___c__DisplayClass88_0_TypeDefinitionIndex = 156;

	class MiTaiModule___c__DisplayClass88_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::MiTaiModule* __4__this; // 0x10
		::System::Action_1<::System::Boolean>* callback; // 0x18
		::System::UInt32 orderId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS88_0__CTOR_OFFSET))(this);
		}

		::System::Void _SettleMitaiDecorationOrder_b__0(::Proto::SettleMitaiDecorationOrderRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS88_0__SETTLEMITAIDECORATIONORDER_B__0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
