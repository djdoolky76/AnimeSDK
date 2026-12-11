#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTFLOATARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x8968E90)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultFloatArray_TypeDefinitionIndex = 19914;

	class UnionDefaultFloatArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTFLOATARRAY__CTOR_OFFSET))(this);
		}
	};
}
