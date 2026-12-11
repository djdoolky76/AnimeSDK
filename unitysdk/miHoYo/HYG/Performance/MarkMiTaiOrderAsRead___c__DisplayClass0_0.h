#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ViewMiTaiOrderRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_MARKMITAIORDERASREAD___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB164DF0)
#define MIHOYO_HYG_PERFORMANCE_MARKMITAIORDERASREAD___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xB164E80)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int MarkMiTaiOrderAsRead___c__DisplayClass0_0_TypeDefinitionIndex = 6505;

	class MarkMiTaiOrderAsRead___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::ViewMiTaiOrderRsp*>* __9__0; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18
		::System::Int32 pendingCount; // 0x20
		::System::Boolean hasFailed; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MARKMITAIORDERASREAD___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::Proto::ViewMiTaiOrderRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ViewMiTaiOrderRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MARKMITAIORDERASREAD___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
