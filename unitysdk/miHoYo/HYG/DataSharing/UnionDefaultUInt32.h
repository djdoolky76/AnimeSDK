#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xCE509A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultUInt32_TypeDefinitionIndex = 16499;

	class UnionDefaultUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTUINT32__CTOR_OFFSET))(this);
		}
	};
}
