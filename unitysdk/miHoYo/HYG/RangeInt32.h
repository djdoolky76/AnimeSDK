#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_RANGEINT32_GETRANDOMINCLUDEMAX_OFFSET UNITYSDK_OFFSET(0xB48F7B0)
#define MIHOYO_HYG_RANGEINT32_GETRANDOM_1_OFFSET UNITYSDK_OFFSET(0xB48F700)
#define MIHOYO_HYG_RANGEINT32_GETRANDOM_OFFSET UNITYSDK_OFFSET(0xB48F600)
#define MIHOYO_HYG_RANGEINT32_GET_ISVALIDATE_OFFSET UNITYSDK_OFFSET(0xB48F5F0)
#define MIHOYO_HYG_RANGEINT32_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xB48F860)
#define MIHOYO_HYG_RANGEINT32_INRANGE_OFFSET UNITYSDK_OFFSET(0xB48F880)
#define MIHOYO_HYG_RANGEINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xB48F870)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RangeInt32_TypeDefinitionIndex = 7536;

	struct alignas(4) RangeInt32
	{
		::System::Int32 min; // 0x10
		::System::Int32 max; // 0x14

		::System::Void _ctor(::System::Int32 B04B9FAB8C0083C9, ::System::Int32 BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEINT32__CTOR_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Boolean get_IsValidate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEINT32_GET_ISVALIDATE_OFFSET))(this);
		}

		::System::Int32 GetRandom(::System::Int32 F6BDF3851264A20F)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEINT32_GETRANDOM_OFFSET))(this, F6BDF3851264A20F);
		}

		::System::Int32 GetRandom_1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEINT32_GETRANDOM_1_OFFSET))(this);
		}

		::System::Int32 GetRandomIncludeMax()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEINT32_GETRANDOMINCLUDEMAX_OFFSET))(this);
		}

		::System::Int32 get_Size()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEINT32_GET_SIZE_OFFSET))(this);
		}

		::System::Boolean InRange(::System::Int32 E424B7920EBFD2C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RANGEINT32_INRANGE_OFFSET))(this, E424B7920EBFD2C7);
		}
	};
}
