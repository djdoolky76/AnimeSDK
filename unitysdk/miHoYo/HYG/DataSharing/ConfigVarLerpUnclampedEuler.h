#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARLERPUNCLAMPEDEULER_GETRESULT_OFFSET UNITYSDK_OFFSET(0xB44C030)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLERPUNCLAMPEDEULER__CTOR_OFFSET UNITYSDK_OFFSET(0xB44C020)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarLerpUnclampedEuler_TypeDefinitionIndex = 901;

	class ConfigVarLerpUnclampedEuler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLERPUNCLAMPEDEULER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLERPUNCLAMPEDEULER_GETRESULT_OFFSET))(this);
		}
	};
}
