#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSLERPUNCLAMPEDVECTOR3_GETRESULT_OFFSET UNITYSDK_OFFSET(0xAE34050)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSLERPUNCLAMPEDVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xAE34040)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSlerpUnclampedVector3_TypeDefinitionIndex = 5387;

	class ConfigVarSlerpUnclampedVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSLERPUNCLAMPEDVECTOR3__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSLERPUNCLAMPEDVECTOR3_GETRESULT_OFFSET))(this);
		}
	};
}
