#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTINT64_GETRESULT_OFFSET UNITYSDK_OFFSET(0xBD8F710)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xBD8F8C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSubtractInt64_TypeDefinitionIndex = 10745;

	class ConfigVarSubtractInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTINT64__CTOR_OFFSET))(this);
		}

		::System::Int64 GetResult()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTINT64_GETRESULT_OFFSET))(this);
		}
	};
}
