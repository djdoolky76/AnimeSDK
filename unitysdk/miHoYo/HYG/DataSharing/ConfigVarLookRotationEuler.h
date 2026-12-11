#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARLOOKROTATIONEULER_GETRESULT_OFFSET UNITYSDK_OFFSET(0xCCAF190)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLOOKROTATIONEULER__CTOR_OFFSET UNITYSDK_OFFSET(0xCCAF500)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarLookRotationEuler_TypeDefinitionIndex = 15938;

	class ConfigVarLookRotationEuler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLOOKROTATIONEULER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLOOKROTATIONEULER_GETRESULT_OFFSET))(this);
		}
	};
}
