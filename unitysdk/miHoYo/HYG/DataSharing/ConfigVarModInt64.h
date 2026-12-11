#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMODINT64_GETRESULT_OFFSET UNITYSDK_OFFSET(0xBD154D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMODINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xBD154C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarModInt64_TypeDefinitionIndex = 10529;

	class ConfigVarModInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMODINT64__CTOR_OFFSET))(this);
		}

		::System::Int64 GetResult()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMODINT64_GETRESULT_OFFSET))(this);
		}
	};
}
