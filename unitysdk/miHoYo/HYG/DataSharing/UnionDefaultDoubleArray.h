#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_UNIONDEFAULTDOUBLEARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xAFF1710)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDefaultDoubleArray_TypeDefinitionIndex = 5823;

	class UnionDefaultDoubleArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_UNIONDEFAULTDOUBLEARRAY__CTOR_OFFSET))(this);
		}
	};
}
