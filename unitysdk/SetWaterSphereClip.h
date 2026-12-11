#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SETWATERSPHERECLIP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x8A476F0)
#define SETWATERSPHERECLIP_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x8A477F0)
#define SETWATERSPHERECLIP_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8A478F0)
#define SETWATERSPHERECLIP_SETPARAMS_OFFSET UNITYSDK_OFFSET(0x8A47990)
#define SETWATERSPHERECLIP_UPDATE_OFFSET UNITYSDK_OFFSET(0x8A47650)
#define SETWATERSPHERECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x8A477D0)

inline static constexpr unsigned int SetWaterSphereClip_TypeDefinitionIndex = 20249;

class SetWaterSphereClip : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single clipRadius; // 0x20
	::System::Boolean enableClip; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SETWATERSPHERECLIP__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SETWATERSPHERECLIP_UPDATE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SETWATERSPHERECLIP_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnDrawGizmos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SETWATERSPHERECLIP_ONDRAWGIZMOS_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SETWATERSPHERECLIP_ONENABLE_OFFSET))(this);
	}

	::System::Void SetParams()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SETWATERSPHERECLIP_SETPARAMS_OFFSET))(this);
	}
};
