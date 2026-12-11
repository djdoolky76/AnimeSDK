#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define SIMULATIONDROPITEMPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xB642DD0)

inline static constexpr unsigned int SimulationDropItemPoint_TypeDefinitionIndex = 8304;

class SimulationDropItemPoint : public ::System::Object
{
public:
	::UnityEngine::Vector3 currentPosition; // 0x10
	::System::Int32 collisionCount; // 0x1C
	::UnityEngine::Vector3 previousPosition; // 0x20
	::UnityEngine::Vector3 constainedPosition; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDROPITEMPOINT__CTOR_OFFSET))(this);
	}
};
