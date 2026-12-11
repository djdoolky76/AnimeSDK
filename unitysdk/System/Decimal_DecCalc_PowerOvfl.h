#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define SYSTEM_DECIMAL_DECCALC_POWEROVFL__CTOR_OFFSET UNITYSDK_OFFSET(0x143CB670)

namespace System
{
	inline static constexpr unsigned int Decimal_DecCalc_PowerOvfl_TypeDefinitionIndex = 43416;

	struct alignas(4) Decimal_DecCalc_PowerOvfl
	{
		::System::UInt32 Hi; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 MidLo; // 0x18

		::System::Void _ctor(::System::UInt32 B6058E1C9BF03F72, ::System::UInt32 AF3282D377090257, ::System::UInt32 B8B7AE44F734B073)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_POWEROVFL__CTOR_OFFSET))(this, B6058E1C9BF03F72, AF3282D377090257, B8B7AE44F734B073);
		}
	};
}
