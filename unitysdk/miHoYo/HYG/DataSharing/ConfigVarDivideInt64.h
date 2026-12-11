#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARDIVIDEINT64_GETRESULT_OFFSET UNITYSDK_OFFSET(0xCF7BD90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDIVIDEINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xCF7BD80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarDivideInt64_TypeDefinitionIndex = 16972;

	class ConfigVarDivideInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDIVIDEINT64__CTOR_OFFSET))(this);
		}

		::System::Int64 GetResult()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDIVIDEINT64_GETRESULT_OFFSET))(this);
		}
	};
}
