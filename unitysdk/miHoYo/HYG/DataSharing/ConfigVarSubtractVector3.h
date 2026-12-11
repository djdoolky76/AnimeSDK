#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTVECTOR3_GETRESULT_OFFSET UNITYSDK_OFFSET(0xAF84040)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xAF84030)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSubtractVector3_TypeDefinitionIndex = 5664;

	class ConfigVarSubtractVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTVECTOR3__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSUBTRACTVECTOR3_GETRESULT_OFFSET))(this);
		}
	};
}
