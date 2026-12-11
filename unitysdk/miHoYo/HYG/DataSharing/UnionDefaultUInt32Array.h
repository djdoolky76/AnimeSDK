#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTUINT32ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA7AFAA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultUInt32Array_TypeDefinitionIndex = 3002;

	class UnionDefaultUInt32Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTUINT32ARRAY__CTOR_OFFSET))(this);
		}
	};
}
