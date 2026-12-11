#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR3INTWITHUINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xA7EBAB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectVector3IntWithUInt32_TypeDefinitionIndex = 3027;

	class ConfigVarSelectVector3IntWithUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR3INTWITHUINT32__CTOR_OFFSET))(this);
		}
	};
}
