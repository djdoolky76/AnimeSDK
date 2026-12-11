#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARLERPUNCLAMPEDVECTOR3_GETRESULT_OFFSET UNITYSDK_OFFSET(0xBCBAE30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLERPUNCLAMPEDVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xBCBB0E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarLerpUnclampedVector3_TypeDefinitionIndex = 10449;

	class ConfigVarLerpUnclampedVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLERPUNCLAMPEDVECTOR3__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLERPUNCLAMPEDVECTOR3_GETRESULT_OFFSET))(this);
		}
	};
}
