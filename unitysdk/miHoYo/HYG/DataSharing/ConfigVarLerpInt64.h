#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARLERPINT64_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB489990)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLERPINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xB489BE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarLerpInt64_TypeDefinitionIndex = 7517;

	class ConfigVarLerpInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLERPINT64__CTOR_OFFSET))(this);
		}

		::System::Int64 GetResult()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLERPINT64_GETRESULT_OFFSET))(this);
		}
	};
}
