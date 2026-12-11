#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYNPCSBYBLACKBOARDINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xD44DFF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNearbyNpcsByBlackboardInt32_TypeDefinitionIndex = 18519;

	class ConfigVarGetNearbyNpcsByBlackboardInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYNPCSBYBLACKBOARDINT32__CTOR_OFFSET))(this);
		}
	};
}
