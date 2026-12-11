#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYNPCSBYBLACKBOARDBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA6F27F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNearbyNpcsByBlackboardBool_TypeDefinitionIndex = 25778;

	class ConfigVarGetNearbyNpcsByBlackboardBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYNPCSBYBLACKBOARDBOOL__CTOR_OFFSET))(this);
		}
	};
}
