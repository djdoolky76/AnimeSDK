#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomQuaternion.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define SIMULATIONFISHBOIDSLINER_EB14E1C12098EB28__CTOR_OFFSET UNITYSDK_OFFSET(0xB64A990)

inline static constexpr unsigned int SimulationFishBoidsLiner_EB14E1C12098EB28_TypeDefinitionIndex = 8309;

class SimulationFishBoidsLiner_EB14E1C12098EB28 : public ::System::Object
{
public:
	::UnityEngine::Transform* A10143C709BB3C3D; // 0x10
	::System::Single F41706D69769D7A1; // 0x18
	::UnityEngine::Vector3 E1EE0FBC1E18D8DE; // 0x1C
	::CustomQuaternion B28C2D0E6B7AA813; // 0x28
	::UnityEngine::Vector3 B49E717050050B95; // 0x38
	::UnityEngine::Vector3 BB9E8901ECC700F6; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSLINER_EB14E1C12098EB28__CTOR_OFFSET))(this);
	}
};
