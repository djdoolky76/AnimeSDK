#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LiquidSurfaceFloaterAlign_PositionMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LiquidController;
namespace UnityEngine { class Transform; }

#define LIQUIDSURFACEFLOATERALIGN_APPLYPOSITIONTOWARDS_OFFSET UNITYSDK_OFFSET(0xCE514D0)
#define LIQUIDSURFACEFLOATERALIGN_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xCE50E10)
#define LIQUIDSURFACEFLOATERALIGN_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCE516C0)
#define LIQUIDSURFACEFLOATERALIGN__CTOR_OFFSET UNITYSDK_OFFSET(0xCE51870)

inline static constexpr unsigned int LiquidSurfaceFloaterAlign_TypeDefinitionIndex = 16502;

class LiquidSurfaceFloaterAlign : public ::UnityEngine::MonoBehaviour
{
public:
	::LiquidController* _liquid; // 0x20
	::UnityEngine::Transform* _target; // 0x28
	::LiquidSurfaceFloaterAlign_PositionMode positionMode; // 0x30
	::System::Single smoothness; // 0x34
	::System::Single positionSmoothness; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIQUIDSURFACEFLOATERALIGN__CTOR_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIQUIDSURFACEFLOATERALIGN_LATEUPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIQUIDSURFACEFLOATERALIGN_ONENABLE_OFFSET))(this);
	}

	::System::Void ApplyPositionTowards(::UnityEngine::Vector3 E6F6411D2D1E3063)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LIQUIDSURFACEFLOATERALIGN_APPLYPOSITIONTOWARDS_OFFSET))(this, E6F6411D2D1E3063);
	}
};
