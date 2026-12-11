#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x9FE75A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultDouble_TypeDefinitionIndex = 23613;

	class UnionDefaultDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTDOUBLE__CTOR_OFFSET))(this);
		}
	};
}
