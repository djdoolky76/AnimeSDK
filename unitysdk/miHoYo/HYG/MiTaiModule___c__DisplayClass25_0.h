#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class TryPlaceMiTaiOrderRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS25_0__CTOR_OFFSET UNITYSDK_OFFSET(0x85CDB70)
#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS25_0__TRYPLACEMITAIORDER_B__0_OFFSET UNITYSDK_OFFSET(0x85DAE20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule___c__DisplayClass25_0_TypeDefinitionIndex = 151;

	class MiTaiModule___c__DisplayClass25_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::TryPlaceMiTaiOrderRsp*>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS25_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryPlaceMiTaiOrder_b__0(::Proto::TryPlaceMiTaiOrderRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryPlaceMiTaiOrderRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS25_0__TRYPLACEMITAIORDER_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
