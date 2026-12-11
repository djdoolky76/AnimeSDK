#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVECTOR3ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB8EE2C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultVector3Array_TypeDefinitionIndex = 9375;

	class UnionDefaultVector3Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVECTOR3ARRAY__CTOR_OFFSET))(this);
		}
	};
}
