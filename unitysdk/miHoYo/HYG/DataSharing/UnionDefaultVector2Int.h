#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVECTOR2INT__CTOR_OFFSET UNITYSDK_OFFSET(0xBD7C740)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultVector2Int_TypeDefinitionIndex = 10701;

	class UnionDefaultVector2Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVECTOR2INT__CTOR_OFFSET))(this);
		}
	};
}
