#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TryDepositMaterialRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS26_0__CTOR_OFFSET UNITYSDK_OFFSET(0x85D1540)
#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS26_0__TRYDEPOSITMATERIAL_B__0_OFFSET UNITYSDK_OFFSET(0x85DAE60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule___c__DisplayClass26_0_TypeDefinitionIndex = 152;

	class MiTaiModule___c__DisplayClass26_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::TryDepositMaterialRsp*>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS26_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryDepositMaterial_b__0(::Proto::TryDepositMaterialRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryDepositMaterialRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS26_0__TRYDEPOSITMATERIAL_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
