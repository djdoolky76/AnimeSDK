#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARDIVIDEINT32_GETRESULT_OFFSET UNITYSDK_OFFSET(0xD4B9800)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDIVIDEINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xD4B9990)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarDivideInt32_TypeDefinitionIndex = 18729;

	class ConfigVarDivideInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDIVIDEINT32__CTOR_OFFSET))(this);
		}

		::System::Int32 GetResult()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDIVIDEINT32_GETRESULT_OFFSET))(this);
		}
	};
}
