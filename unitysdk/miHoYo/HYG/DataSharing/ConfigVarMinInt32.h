#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMININT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0xCBFE2B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMININT32__CTOR_OFFSET UNITYSDK_OFFSET(0xCBFE2A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMinInt32_TypeDefinitionIndex = 15683;

	class ConfigVarMinInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMININT32__CTOR_OFFSET))(this);
		}

		::System::Int32 GetResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMININT32_GETRESULT_OFFSET))(this);
		}
	};
}
