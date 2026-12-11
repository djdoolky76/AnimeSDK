#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARLERPEULER_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA4EC590)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLERPEULER__CTOR_OFFSET UNITYSDK_OFFSET(0xA4EC580)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarLerpEuler_TypeDefinitionIndex = 25147;

	class ConfigVarLerpEuler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLERPEULER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLERPEULER_GETRESULT_OFFSET))(this);
		}
	};
}
