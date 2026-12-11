#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class MeshRenderer; }

#define SIMULATIONPOINTMESHINSTANCINGVALUE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA989700)
#define SIMULATIONPOINTMESHINSTANCINGVALUE_REFRESH_OFFSET UNITYSDK_OFFSET(0xA989450)
#define SIMULATIONPOINTMESHINSTANCINGVALUE_SETPARTICLESIZE_OFFSET UNITYSDK_OFFSET(0xA989550)
#define SIMULATIONPOINTMESHINSTANCINGVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9896E0)

inline static constexpr unsigned int SimulationPointMeshInstancingValue_TypeDefinitionIndex = 3736;

class SimulationPointMeshInstancingValue : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::MeshRenderer* meshRenderer; // 0x20
	::System::Single instancingParticleSize; // 0x28
	::System::Byte _padding0[0x4];
	::UnityEngine::MaterialPropertyBlock* propertyBlock; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOINTMESHINSTANCINGVALUE__CTOR_OFFSET))(this);
	}

	::System::Void Refresh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOINTMESHINSTANCINGVALUE_REFRESH_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOINTMESHINSTANCINGVALUE_ONENABLE_OFFSET))(this);
	}

	::System::Void SetParticleSize(::UnityEngine::MaterialPropertyBlock* A6FD4E8DE44B173D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + SIMULATIONPOINTMESHINSTANCINGVALUE_SETPARTICLESIZE_OFFSET))(this, A6FD4E8DE44B173D);
	}
};
