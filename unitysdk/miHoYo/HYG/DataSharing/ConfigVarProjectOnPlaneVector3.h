#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARPROJECTONPLANEVECTOR3_GETRESULT_OFFSET UNITYSDK_OFFSET(0xACA5290)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPROJECTONPLANEVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xACA5280)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarProjectOnPlaneVector3_TypeDefinitionIndex = 4801;

	class ConfigVarProjectOnPlaneVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPROJECTONPLANEVECTOR3__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPROJECTONPLANEVECTOR3_GETRESULT_OFFSET))(this);
		}
	};
}
