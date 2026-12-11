#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMININT64_GETRESULT_OFFSET UNITYSDK_OFFSET(0xC3CE7E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMININT64__CTOR_OFFSET UNITYSDK_OFFSET(0xC3CE7D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMinInt64_TypeDefinitionIndex = 12698;

	class ConfigVarMinInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMININT64__CTOR_OFFSET))(this);
		}

		::System::Int64 GetResult()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMININT64_GETRESULT_OFFSET))(this);
		}
	};
}
