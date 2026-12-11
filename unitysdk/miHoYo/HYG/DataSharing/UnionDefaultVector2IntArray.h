#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVECTOR2INTARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xBBA5BF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultVector2IntArray_TypeDefinitionIndex = 10169;

	class UnionDefaultVector2IntArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVECTOR2INTARRAY__CTOR_OFFSET))(this);
		}
	};
}
