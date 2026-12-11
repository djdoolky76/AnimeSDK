#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARADDVECTOR2_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB8F1630)
#define MIHOYO_HYG_DATASHARING_CONFIGVARADDVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0xB8F1620)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAddVector2_TypeDefinitionIndex = 9386;

	class ConfigVarAddVector2
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDVECTOR2__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetResult()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDVECTOR2_GETRESULT_OFFSET))(this);
		}
	};
}
