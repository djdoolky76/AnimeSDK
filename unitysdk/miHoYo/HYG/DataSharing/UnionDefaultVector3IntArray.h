#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTVECTOR3INTARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x9F5AAE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultVector3IntArray_TypeDefinitionIndex = 23506;

	class UnionDefaultVector3IntArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTVECTOR3INTARRAY__CTOR_OFFSET))(this);
		}
	};
}
