#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEULERFORWARD_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA770180)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEULERFORWARD__CTOR_OFFSET UNITYSDK_OFFSET(0xA7704B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetEulerForward_TypeDefinitionIndex = 2934;

	class ConfigVarGetEulerForward
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEULERFORWARD__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEULERFORWARD_GETRESULT_OFFSET))(this);
		}
	};
}
