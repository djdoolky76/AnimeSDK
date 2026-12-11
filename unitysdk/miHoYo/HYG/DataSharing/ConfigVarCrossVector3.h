#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCROSSVECTOR3_GETRESULT_OFFSET UNITYSDK_OFFSET(0xCEB9C30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCROSSVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xCEB9C20)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCrossVector3_TypeDefinitionIndex = 16635;

	class ConfigVarCrossVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCROSSVECTOR3__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetResult()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCROSSVECTOR3_GETRESULT_OFFSET))(this);
		}
	};
}
