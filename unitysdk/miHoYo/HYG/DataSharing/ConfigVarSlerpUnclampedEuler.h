#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSLERPUNCLAMPEDEULER_GETRESULT_OFFSET UNITYSDK_OFFSET(0xCDA9C60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSLERPUNCLAMPEDEULER__CTOR_OFFSET UNITYSDK_OFFSET(0xCDAA010)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSlerpUnclampedEuler_TypeDefinitionIndex = 16248;

	class ConfigVarSlerpUnclampedEuler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSLERPUNCLAMPEDEULER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSLERPUNCLAMPEDEULER_GETRESULT_OFFSET))(this);
		}
	};
}
