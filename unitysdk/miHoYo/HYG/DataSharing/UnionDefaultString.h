#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0xAB33DA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultString_TypeDefinitionIndex = 4193;

	class UnionDefaultString
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTSTRING__CTOR_OFFSET))(this);
		}
	};
}
