#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARANGLEAXISEULER_GETRESULT_OFFSET UNITYSDK_OFFSET(0x8654DE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARANGLEAXISEULER__CTOR_OFFSET UNITYSDK_OFFSET(0x8654DD0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAngleAxisEuler_TypeDefinitionIndex = 319;

	class ConfigVarAngleAxisEuler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANGLEAXISEULER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARANGLEAXISEULER_GETRESULT_OFFSET))(this);
		}
	};
}
