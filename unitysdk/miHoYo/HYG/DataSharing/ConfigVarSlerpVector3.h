#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSLERPVECTOR3_GETRESULT_OFFSET UNITYSDK_OFFSET(0x888DC60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSLERPVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0x888DEB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSlerpVector3_TypeDefinitionIndex = 19489;

	class ConfigVarSlerpVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSLERPVECTOR3__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSLERPVECTOR3_GETRESULT_OFFSET))(this);
		}
	};
}
