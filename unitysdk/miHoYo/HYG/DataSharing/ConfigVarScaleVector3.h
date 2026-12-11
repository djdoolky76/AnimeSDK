#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARSCALEVECTOR3_GETRESULT_OFFSET UNITYSDK_OFFSET(0xAE65A80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSCALEVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xAE65A70)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarScaleVector3_TypeDefinitionIndex = 5491;

	class ConfigVarScaleVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSCALEVECTOR3__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSCALEVECTOR3_GETRESULT_OFFSET))(this);
		}
	};
}
