#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARLERPINT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0xCDBCBB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLERPINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xCDBCBA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarLerpInt32_TypeDefinitionIndex = 16276;

	class ConfigVarLerpInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLERPINT32__CTOR_OFFSET))(this);
		}

		::System::Int32 GetResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLERPINT32_GETRESULT_OFFSET))(this);
		}
	};
}
