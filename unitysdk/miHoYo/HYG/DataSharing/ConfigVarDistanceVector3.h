#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARDISTANCEVECTOR3_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB441200)
#define MIHOYO_HYG_DATASHARING_CONFIGVARDISTANCEVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xB4411F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarDistanceVector3_TypeDefinitionIndex = 869;

	class ConfigVarDistanceVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDISTANCEVECTOR3__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARDISTANCEVECTOR3_GETRESULT_OFFSET))(this);
		}
	};
}
