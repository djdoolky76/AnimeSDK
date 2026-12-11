#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARMULTIPLYFLOAT_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA039050)
#define MIHOYO_HYG_DATASHARING_CONFIGVARMULTIPLYFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0xA0391F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarMultiplyFloat_TypeDefinitionIndex = 23759;

	class ConfigVarMultiplyFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMULTIPLYFLOAT__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARMULTIPLYFLOAT_GETRESULT_OFFSET))(this);
		}
	};
}
