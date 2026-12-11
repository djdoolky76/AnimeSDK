#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVECTOR2ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC403280)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultVector2Array_TypeDefinitionIndex = 12787;

	class UnionDefaultVector2Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVECTOR2ARRAY__CTOR_OFFSET))(this);
		}
	};
}
