#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSIGNEDANGLEVECTOR3_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB0355C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSIGNEDANGLEVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xB035A10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSignedAngleVector3_TypeDefinitionIndex = 5972;

	class ConfigVarSignedAngleVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSIGNEDANGLEVECTOR3__CTOR_OFFSET))(this);
		}

		::System::Single GetResult()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSIGNEDANGLEVECTOR3_GETRESULT_OFFSET))(this);
		}
	};
}
