#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTUINT64ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xD40E410)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultUInt64Array_TypeDefinitionIndex = 18453;

	class UnionDefaultUInt64Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTUINT64ARRAY__CTOR_OFFSET))(this);
		}
	};
}
