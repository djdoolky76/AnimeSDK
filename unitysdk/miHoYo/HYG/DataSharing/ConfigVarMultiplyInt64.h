#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMULTIPLYINT64_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB4EB310)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMULTIPLYINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xB4EB300)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMultiplyInt64_TypeDefinitionIndex = 7662;

	class ConfigVarMultiplyInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMULTIPLYINT64__CTOR_OFFSET))(this);
		}

		::System::Int64 GetResult()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMULTIPLYINT64_GETRESULT_OFFSET))(this);
		}
	};
}
