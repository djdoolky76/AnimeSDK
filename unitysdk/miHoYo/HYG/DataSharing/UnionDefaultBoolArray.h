#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTBOOLARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC1F1F00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultBoolArray_TypeDefinitionIndex = 11928;

	class UnionDefaultBoolArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTBOOLARRAY__CTOR_OFFSET))(this);
		}
	};
}
