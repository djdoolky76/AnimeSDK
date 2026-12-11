#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTINT32ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB576E70)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultInt32Array_TypeDefinitionIndex = 7981;

	class UnionDefaultInt32Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTINT32ARRAY__CTOR_OFFSET))(this);
		}
	};
}
