#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ViewMiTaiOrderRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class MiTaiModule; }

#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS27_0__CTOR_OFFSET UNITYSDK_OFFSET(0x85C51D0)
#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS27_0__VIEWMITAIORDER_B__0_OFFSET UNITYSDK_OFFSET(0x85DAEA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule___c__DisplayClass27_0_TypeDefinitionIndex = 153;

	class MiTaiModule___c__DisplayClass27_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::MiTaiModule* __4__this; // 0x10
		::System::Action_1<::Proto::ViewMiTaiOrderRsp*>* callback; // 0x18
		::System::UInt32 groupId; // 0x20
		::System::UInt32 id; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS27_0__CTOR_OFFSET))(this);
		}

		::System::Void _ViewMiTaiOrder_b__0(::Proto::ViewMiTaiOrderRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ViewMiTaiOrderRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS27_0__VIEWMITAIORDER_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
