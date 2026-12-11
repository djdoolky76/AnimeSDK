#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_RANGEFLOAT_CLAMPANDSCALE01_OFFSET UNITYSDK_OFFSET(0x9FF4330)
#define MIHOYO_HYG_RANGEFLOAT_CLAMP_1_OFFSET UNITYSDK_OFFSET(0x9FF4180)
#define MIHOYO_HYG_RANGEFLOAT_CLAMP_OFFSET UNITYSDK_OFFSET(0x9FF4080)
#define MIHOYO_HYG_RANGEFLOAT_GETRANDOM_1_OFFSET UNITYSDK_OFFSET(0x9FF4530)
#define MIHOYO_HYG_RANGEFLOAT_GETRANDOM_OFFSET UNITYSDK_OFFSET(0x9FF4420)
#define MIHOYO_HYG_RANGEFLOAT_GET_ISVALIDATE_OFFSET UNITYSDK_OFFSET(0x9FF4170)
#define MIHOYO_HYG_RANGEFLOAT_GET_MID_OFFSET UNITYSDK_OFFSET(0x9FF45E0)
#define MIHOYO_HYG_RANGEFLOAT_INRANGE_OFFSET UNITYSDK_OFFSET(0x9FF4260)
#define MIHOYO_HYG_RANGEFLOAT_LERP_OFFSET UNITYSDK_OFFSET(0x9FF3FA0)
#define MIHOYO_HYG_RANGEFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x9FF4160)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RangeFloat_TypeDefinitionIndex = 23631;

	struct alignas(4) RangeFloat
	{
		::System::Single min; // 0x10
		::System::Single max; // 0x14

		::System::Void _ctor(::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEFLOAT__CTOR_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Single Lerp(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEFLOAT_LERP_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void Clamp(::System::Single& E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEFLOAT_CLAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsValidate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEFLOAT_GET_ISVALIDATE_OFFSET))(this);
		}

		::System::Single Clamp_1(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEFLOAT_CLAMP_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean InRange(::System::Single E424B7920EBFD2C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEFLOAT_INRANGE_OFFSET))(this, E424B7920EBFD2C7);
		}

		::System::Single ClampAndScale01(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEFLOAT_CLAMPANDSCALE01_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetRandom(::System::Int32 F6BDF3851264A20F)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEFLOAT_GETRANDOM_OFFSET))(this, F6BDF3851264A20F);
		}

		::System::Single GetRandom_1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEFLOAT_GETRANDOM_1_OFFSET))(this);
		}

		::System::Single get_Mid()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEFLOAT_GET_MID_OFFSET))(this);
		}
	};
}
