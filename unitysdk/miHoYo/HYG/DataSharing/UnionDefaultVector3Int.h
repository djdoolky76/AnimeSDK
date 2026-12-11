#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVECTOR3INT__CTOR_OFFSET UNITYSDK_OFFSET(0xCC3B1E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultVector3Int_TypeDefinitionIndex = 15737;

	class UnionDefaultVector3Int
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVECTOR3INT__CTOR_OFFSET))(this);
		}
	};
}
