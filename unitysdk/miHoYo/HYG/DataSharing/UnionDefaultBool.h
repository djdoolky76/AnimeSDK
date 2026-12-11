#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC69FF00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultBool_TypeDefinitionIndex = 13749;

	class UnionDefaultBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTBOOL__CTOR_OFFSET))(this);
		}
	};
}
