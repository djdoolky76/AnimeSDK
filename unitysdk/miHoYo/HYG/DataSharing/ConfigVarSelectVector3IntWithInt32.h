#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR3INTWITHINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xC1D6080)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectVector3IntWithInt32_TypeDefinitionIndex = 11894;

	class ConfigVarSelectVector3IntWithInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR3INTWITHINT32__CTOR_OFFSET))(this);
		}
	};
}
