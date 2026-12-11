#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE___C__DISPLAYCLASS4_1__CTOR_OFFSET UNITYSDK_OFFSET(0xA53B6E0)
#define MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE___C__DISPLAYCLASS4_1__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xA53BA50)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int InsectFight_PickPhase___c__DisplayClass4_1_TypeDefinitionIndex = 25243;

	class InsectFight_PickPhase___c__DisplayClass4_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::UnityEngine::Quaternion rotA; // 0x18
		::UnityEngine::Vector3 posA; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE___C__DISPLAYCLASS4_1__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::UInt64 F22A32D352CEE68A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_INSECTFIGHT_PICKPHASE___C__DISPLAYCLASS4_1__INVOKE_B__0_OFFSET))(this, F22A32D352CEE68A);
		}
	};
}
