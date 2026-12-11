#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARINVERSEEULER_GETRESULT_OFFSET UNITYSDK_OFFSET(0x8979F00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARINVERSEEULER__CTOR_OFFSET UNITYSDK_OFFSET(0x8979EF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarInverseEuler_TypeDefinitionIndex = 19933;

	class ConfigVarInverseEuler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINVERSEEULER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINVERSEEULER_GETRESULT_OFFSET))(this);
		}
	};
}
