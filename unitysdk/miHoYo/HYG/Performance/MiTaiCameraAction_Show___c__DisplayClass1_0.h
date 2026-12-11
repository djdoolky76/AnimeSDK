#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_MITAICAMERAACTION_SHOW___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD8EB30)
#define MIHOYO_HYG_PERFORMANCE_MITAICAMERAACTION_SHOW___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xBD8EC90)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int MiTaiCameraAction_Show___c__DisplayClass1_0_TypeDefinitionIndex = 10739;

	class MiTaiCameraAction_Show___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MITAICAMERAACTION_SHOW___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_MITAICAMERAACTION_SHOW___C__DISPLAYCLASS1_0__INVOKE_B__0_OFFSET))(this);
		}
	};
}
