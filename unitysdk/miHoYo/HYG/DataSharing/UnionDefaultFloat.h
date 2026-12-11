#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xC5C09E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultFloat_TypeDefinitionIndex = 13349;

	class UnionDefaultFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTFLOAT__CTOR_OFFSET))(this);
		}
	};
}
