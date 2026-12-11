#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class PlayerFlowConfirm; }

#define MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CAB00)
#define MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xC2CAE50)
#define MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM___C__DISPLAYCLASS2_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xC2CAF40)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PlayerFlowConfirm___c__DisplayClass2_0_TypeDefinitionIndex = 12199;

	class PlayerFlowConfirm___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Performance::PlayerFlowConfirm* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM___C__DISPLAYCLASS2_0__INVOKE_B__0_OFFSET))(this);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PLAYERFLOWCONFIRM___C__DISPLAYCLASS2_0__INVOKE_B__1_OFFSET))(this);
		}
	};
}
