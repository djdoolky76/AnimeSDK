#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }

#define SIMULATIONSTRANDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCC74870)

inline static constexpr unsigned int SimulationStrandData_TypeDefinitionIndex = 15816;

class SimulationStrandData : public ::System::Object
{
public:
	::UnityEngine::MeshRenderer* renderer; // 0x10
	::UnityEngine::Mesh* originMesh; // 0x18
	::UnityEngine::Material* originMaterial; // 0x20
	::UnityEngine::Material* newMaterial; // 0x28
	::UnityEngine::MeshFilter* filter; // 0x30
	::UnityEngine::Mesh* newMesh; // 0x38
	::UnityEngine::Transform* trans; // 0x40
	::UnityEngine::MaterialPropertyBlock* property; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRANDDATA__CTOR_OFFSET))(this);
	}
};
