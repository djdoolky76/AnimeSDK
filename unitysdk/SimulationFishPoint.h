#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define SIMULATIONFISHPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x9F082C0)

inline static constexpr unsigned int SimulationFishPoint_TypeDefinitionIndex = 23369;

class SimulationFishPoint : public ::System::Object
{
public:
	::System::Single horOffset; // 0x10
	::System::Single t; // 0x14
	::UnityEngine::Vector3 currentPos; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHPOINT__CTOR_OFFSET))(this);
	}
};
