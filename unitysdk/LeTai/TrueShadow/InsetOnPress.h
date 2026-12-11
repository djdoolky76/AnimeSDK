#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LeTai/TrueShadow/AnimatedBiStateButton.h"

namespace LeTai::TrueShadow { class TrueShadow; }

#define LETAI_TRUESHADOW_INSETONPRESS_ANIMATE_OFFSET UNITYSDK_OFFSET(0x13CF6C80)
#define LETAI_TRUESHADOW_INSETONPRESS_MEMORIZEOPACITY_OFFSET UNITYSDK_OFFSET(0x13CF7060)
#define LETAI_TRUESHADOW_INSETONPRESS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x13CF7000)
#define LETAI_TRUESHADOW_INSETONPRESS_ONWILLPRESS_OFFSET UNITYSDK_OFFSET(0x13CF7100)
#define LETAI_TRUESHADOW_INSETONPRESS__ANIMATE_G__SETALLOPACITY_4_0_OFFSET UNITYSDK_OFFSET(0x13CF6DE0)
#define LETAI_TRUESHADOW_INSETONPRESS__CTOR_OFFSET UNITYSDK_OFFSET(0x13CF6F60)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int InsetOnPress_TypeDefinitionIndex = 60378;

	class InsetOnPress : public ::LeTai::TrueShadow::AnimatedBiStateButton
	{
	public:
		::Il2CppArray<::LeTai::TrueShadow::TrueShadow*>* shadows; // 0x50
		::Il2CppArray<::System::Single>* normalOpacity; // 0x58
		::System::Boolean wasInset; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INSETONPRESS__CTOR_OFFSET))(this);
		}

		::System::Void Animate(::System::Single AB9C6EC5E6AE40A7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INSETONPRESS_ANIMATE_OFFSET))(this, AB9C6EC5E6AE40A7);
		}

		::System::Void _Animate_g__SetAllOpacity_4_0(::System::Single B46CC802A820FE62)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INSETONPRESS__ANIMATE_G__SETALLOPACITY_4_0_OFFSET))(this, B46CC802A820FE62);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INSETONPRESS_ONENABLE_OFFSET))(this);
		}

		::System::Void MemorizeOpacity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INSETONPRESS_MEMORIZEOPACITY_OFFSET))(this);
		}

		::System::Void OnWillPress()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_INSETONPRESS_ONWILLPRESS_OFFSET))(this);
		}
	};
}
