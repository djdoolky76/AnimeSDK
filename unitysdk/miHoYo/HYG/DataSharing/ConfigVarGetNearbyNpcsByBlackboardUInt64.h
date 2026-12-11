#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYNPCSBYBLACKBOARDUINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xA6F5690)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNearbyNpcsByBlackboardUInt64_TypeDefinitionIndex = 25793;

	class ConfigVarGetNearbyNpcsByBlackboardUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARBYNPCSBYBLACKBOARDUINT64__CTOR_OFFSET))(this);
		}
	};
}
