#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARADDVECTOR3_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA2232F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARADDVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xA2232E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarAddVector3_TypeDefinitionIndex = 24237;

	class ConfigVarAddVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDVECTOR3__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARADDVECTOR3_GETRESULT_OFFSET))(this);
		}
	};
}
