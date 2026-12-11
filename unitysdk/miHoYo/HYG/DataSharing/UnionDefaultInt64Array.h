#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTINT64ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xCA34AB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultInt64Array_TypeDefinitionIndex = 15276;

	class UnionDefaultInt64Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTINT64ARRAY__CTOR_OFFSET))(this);
		}
	};
}
