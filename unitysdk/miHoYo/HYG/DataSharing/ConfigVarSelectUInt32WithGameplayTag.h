#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSELECTUINT32WITHGAMEPLAYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xAB25180)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectUInt32WithGameplayTag_TypeDefinitionIndex = 4145;

	class ConfigVarSelectUInt32WithGameplayTag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSELECTUINT32WITHGAMEPLAYTAG__CTOR_OFFSET))(this);
		}
	};
}
