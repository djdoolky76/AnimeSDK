#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTUINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xD16A000)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultUInt64_TypeDefinitionIndex = 17468;

	class UnionDefaultUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTUINT64__CTOR_OFFSET))(this);
		}
	};
}
