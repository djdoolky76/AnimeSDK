#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class New_RuntimeSimulationStructure;
class New_SimulationModelInfo_Base;
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }

#define NEW_SIMULATIONSTRANDHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0xA4538C0)

inline static constexpr unsigned int New_SimulationStrandHelper_TypeDefinitionIndex = 24918;

class New_SimulationStrandHelper : public ::System::Object
{
public:
	::UnityEngine::Material* newMaterial; // 0x10
	::UnityEngine::MeshRenderer* renderer; // 0x18
	::UnityEngine::MaterialPropertyBlock* property; // 0x20
	::UnityEngine::Material* originMaterial; // 0x28
	::New_SimulationModelInfo_Base* modelInfo; // 0x30
	::UnityEngine::Transform* trans; // 0x38
	::UnityEngine::MeshFilter* filter; // 0x40
	::New_RuntimeSimulationStructure* structure; // 0x48
	::UnityEngine::Mesh* sharedMesh; // 0x50
	::System::Int32 strandIndex; // 0x58
	::System::Int32 pointDataStartIndex; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRANDHELPER__CTOR_OFFSET))(this);
	}
};
