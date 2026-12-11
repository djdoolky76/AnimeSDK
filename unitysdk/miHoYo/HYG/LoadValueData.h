#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_LOADVALUEDATA_GET_FINALLOADVALUE_OFFSET UNITYSDK_OFFSET(0xA6D66E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LoadValueData_TypeDefinitionIndex = 25719;

	struct alignas(4) LoadValueData
	{
		::System::Single practicalLoadValue; // 0x10
		::System::Single previewLoadValue; // 0x14

		::System::Single get_finalLoadValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOADVALUEDATA_GET_FINALLOADVALUE_OFFSET))(this);
		}
	};
}
