#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR3WITHINT32__CTOR_OFFSET UNITYSDK_OFFSET(0x8E0F400)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectVector3WithInt32_TypeDefinitionIndex = 21400;

	class ConfigVarSelectVector3WithInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR3WITHINT32__CTOR_OFFSET))(this);
		}
	};
}
