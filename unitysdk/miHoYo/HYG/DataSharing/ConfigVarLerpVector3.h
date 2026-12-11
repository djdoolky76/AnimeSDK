#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARLERPVECTOR3_GETRESULT_OFFSET UNITYSDK_OFFSET(0xAB2B170)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLERPVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xAB2B160)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarLerpVector3_TypeDefinitionIndex = 4170;

	class ConfigVarLerpVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLERPVECTOR3__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLERPVECTOR3_GETRESULT_OFFSET))(this);
		}
	};
}
