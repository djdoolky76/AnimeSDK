#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class New_SimulationBaseCore;
class New_SimulationStrandHelper;
namespace UnityEngine { class MeshFilter; }

#define NEW_SIMULATIONSHAKE__CTOR_OFFSET UNITYSDK_OFFSET(0xC709E50)

inline static constexpr unsigned int New_SimulationShake_TypeDefinitionIndex = 13930;

class New_SimulationShake : public ::System::Object
{
public:
	::UnityEngine::MeshFilter* filter; // 0x10
	::New_SimulationStrandHelper* strand; // 0x18
	::New_SimulationBaseCore* core; // 0x20
	::System::Single shakeScale; // 0x28
	::System::Single shakeSpeed; // 0x2C
	::System::Single duration; // 0x30
	::System::Single timer; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSHAKE__CTOR_OFFSET))(this);
	}
};
