#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class InsectFight_PickPhase; }

#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE___C__DISPLAYCLASS4_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA53B6D0)
#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE___C__DISPLAYCLASS4_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xA53B9B0)
#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE___C__DISPLAYCLASS4_0__INVOKE_B__2_OFFSET UNITYSDK_OFFSET(0xA53B9E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int InsectFight_PickPhase___c__DisplayClass4_0_TypeDefinitionIndex = 25242;

	class InsectFight_PickPhase___c__DisplayClass4_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::InsectFight_PickPhase* __4__this; // 0x10
		::System::Action_1<::System::Int32>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE___C__DISPLAYCLASS4_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE___C__DISPLAYCLASS4_0__INVOKE_B__1_OFFSET))(this);
		}

		::System::Void _Invoke_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE___C__DISPLAYCLASS4_0__INVOKE_B__2_OFFSET))(this);
		}
	};
}
