#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYNPCSBYBLACKBOARDUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xAC7A5F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNearbyNpcsByBlackboardUInt32_TypeDefinitionIndex = 4736;

	class ConfigVarGetNearbyNpcsByBlackboardUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYNPCSBYBLACKBOARDUINT32__CTOR_OFFSET))(this);
		}
	};
}
