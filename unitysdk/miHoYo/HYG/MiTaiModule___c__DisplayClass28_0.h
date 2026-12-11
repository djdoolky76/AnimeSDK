#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ChangeHouseColorRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS28_0__CTOR_OFFSET UNITYSDK_OFFSET(0x85BF490)
#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS28_0__SENDCHANGEHOUSECOLORREQ_B__0_OFFSET UNITYSDK_OFFSET(0x85DAFF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule___c__DisplayClass28_0_TypeDefinitionIndex = 154;

	class MiTaiModule___c__DisplayClass28_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::ChangeHouseColorRsp*>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS28_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendChangeHouseColorReq_b__0(::Proto::ChangeHouseColorRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeHouseColorRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS28_0__SENDCHANGEHOUSECOLORREQ_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
