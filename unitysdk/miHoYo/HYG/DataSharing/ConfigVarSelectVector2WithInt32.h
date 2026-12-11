#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR2WITHINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xBAF25F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectVector2WithInt32_TypeDefinitionIndex = 9896;

	class ConfigVarSelectVector2WithInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTVECTOR2WITHINT32__CTOR_OFFSET))(this);
		}
	};
}
