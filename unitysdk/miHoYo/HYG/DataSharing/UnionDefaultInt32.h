#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xB479750)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultInt32_TypeDefinitionIndex = 7497;

	class UnionDefaultInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTINT32__CTOR_OFFSET))(this);
		}
	};
}
