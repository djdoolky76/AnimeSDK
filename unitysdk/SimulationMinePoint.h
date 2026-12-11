#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define SIMULATIONMINEPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B6610)

inline static constexpr unsigned int SimulationMinePoint_TypeDefinitionIndex = 8831;

class SimulationMinePoint : public ::System::Object
{
public:
	::UnityEngine::Vector3 previousPosition; // 0x10
	::System::Single shakeStrenth; // 0x1C
	::UnityEngine::Vector3 shakeDir; // 0x20
	::UnityEngine::Vector3 originPosition; // 0x2C
	::UnityEngine::Vector3 currentPosition; // 0x38

	::System::Void _ctor(::UnityEngine::Vector3 AF78CCBDE604A425)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SIMULATIONMINEPOINT__CTOR_OFFSET))(this, AF78CCBDE604A425);
	}
};
