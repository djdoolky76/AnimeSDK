#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMTOEULER_GETRESULT_OFFSET UNITYSDK_OFFSET(0xBB37C40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFROMTOEULER__CTOR_OFFSET UNITYSDK_OFFSET(0xBB37EE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFromToEuler_TypeDefinitionIndex = 9971;

	class ConfigVarFromToEuler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMTOEULER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFROMTOEULER_GETRESULT_OFFSET))(this);
		}
	};
}
