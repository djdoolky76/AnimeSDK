#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xBCCE1F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultInt64_TypeDefinitionIndex = 10491;

	class UnionDefaultInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTINT64__CTOR_OFFSET))(this);
		}
	};
}
