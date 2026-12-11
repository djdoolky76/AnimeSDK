#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0xD3C1310)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultVector2_TypeDefinitionIndex = 18312;

	class UnionDefaultVector2
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVECTOR2__CTOR_OFFSET))(this);
		}
	};
}
