#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xAAA0780)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultVector3_TypeDefinitionIndex = 3991;

	class UnionDefaultVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVECTOR3__CTOR_OFFSET))(this);
		}
	};
}
