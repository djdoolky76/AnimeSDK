#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMODINT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0xAAB11A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMODINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xAAB1330)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarModInt32_TypeDefinitionIndex = 4031;

	class ConfigVarModInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMODINT32__CTOR_OFFSET))(this);
		}

		::System::Int32 GetResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMODINT32_GETRESULT_OFFSET))(this);
		}
	};
}
