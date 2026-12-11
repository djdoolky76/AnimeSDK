#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define EFFECTMOVEROTATE_UPDATE_OFFSET UNITYSDK_OFFSET(0xAE2D750)
#define EFFECTMOVEROTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xAE2D730)

inline static constexpr unsigned int EffectMoveRotate_TypeDefinitionIndex = 5370;

class EffectMoveRotate : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Vector3 velocity; // 0x20
	::UnityEngine::Vector3 angular; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTMOVEROTATE__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTMOVEROTATE_UPDATE_OFFSET))(this);
	}
};
