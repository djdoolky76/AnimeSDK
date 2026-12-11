#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define PV_MONOPVSETVEGETATIONPIVOIT_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xB64DE10)
#define PV_MONOPVSETVEGETATIONPIVOIT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB64DCE0)
#define PV_MONOPVSETVEGETATIONPIVOIT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB64DE70)
#define PV_MONOPVSETVEGETATIONPIVOIT_SETVEGETATIONRADIUS_OFFSET UNITYSDK_OFFSET(0xB64DBF0)
#define PV_MONOPVSETVEGETATIONPIVOIT__CTOR_OFFSET UNITYSDK_OFFSET(0xB64DCC0)

namespace PV
{
	inline static constexpr unsigned int MonoPVSetVegetationPivoit_TypeDefinitionIndex = 8318;

	class MonoPVSetVegetationPivoit : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 vegetationRadius; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVSETVEGETATIONPIVOIT__CTOR_OFFSET))(this);
		}

		::System::Void SetVegetationRadius()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVSETVEGETATIONPIVOIT_SETVEGETATIONRADIUS_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVSETVEGETATIONPIVOIT_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_worldPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVSETVEGETATIONPIVOIT_GET_WORLDPOSITION_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVSETVEGETATIONPIVOIT_ONENABLE_OFFSET))(this);
		}
	};
}
