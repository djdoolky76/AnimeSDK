#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARDOUBLEARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA939BA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarDoubleArray_TypeDefinitionIndex = 3629;

	class ConfigVarDoubleArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDOUBLEARRAY__CTOR_OFFSET))(this);
		}
	};
}
