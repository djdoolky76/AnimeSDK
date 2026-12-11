#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSLERPEULER_GETRESULT_OFFSET UNITYSDK_OFFSET(0xCFAB860)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSLERPEULER__CTOR_OFFSET UNITYSDK_OFFSET(0xCFAB850)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSlerpEuler_TypeDefinitionIndex = 17047;

	class ConfigVarSlerpEuler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSLERPEULER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSLERPEULER_GETRESULT_OFFSET))(this);
		}
	};
}
