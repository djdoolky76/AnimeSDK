#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMAXINT64_GETRESULT_OFFSET UNITYSDK_OFFSET(0xD0363D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMAXINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xD036580)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMaxInt64_TypeDefinitionIndex = 1794;

	class ConfigVarMaxInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAXINT64__CTOR_OFFSET))(this);
		}

		::System::Int64 GetResult()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMAXINT64_GETRESULT_OFFSET))(this);
		}
	};
}
