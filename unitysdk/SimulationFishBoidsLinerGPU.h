#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationContainer.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class SimulationFishBoidsSetting;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }

#define SIMULATIONFISHBOIDSLINERGPU_CREATEBOXCONTAINER_OFFSET UNITYSDK_OFFSET(0xBC9F0B0)
#define SIMULATIONFISHBOIDSLINERGPU_CREATECYLINDERCONTAINER_OFFSET UNITYSDK_OFFSET(0xBCA0770)
#define SIMULATIONFISHBOIDSLINERGPU_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xBCA0AF0)
#define SIMULATIONFISHBOIDSLINERGPU_INIT_OFFSET UNITYSDK_OFFSET(0xBCA0E40)
#define SIMULATIONFISHBOIDSLINERGPU_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBCA0990)
#define SIMULATIONFISHBOIDSLINERGPU_SETPARAMETER_OFFSET UNITYSDK_OFFSET(0xBC9F2C0)
#define SIMULATIONFISHBOIDSLINERGPU_UPDATE_OFFSET UNITYSDK_OFFSET(0xBC9EF90)
#define SIMULATIONFISHBOIDSLINERGPU__CTOR_OFFSET UNITYSDK_OFFSET(0xBC9F030)

inline static constexpr unsigned int SimulationFishBoidsLinerGPU_TypeDefinitionIndex = 10394;

class SimulationFishBoidsLinerGPU : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::MeshRenderer* boundObject; // 0x20
	::SimulationFishBoidsSetting* setting; // 0x28
	::System::Int32 fishNumber; // 0x30
	::System::Int32 groupNumber; // 0x34
	::UnityEngine::Transform* whiteBoxRoot; // 0x38
	::UnityEngine::Transform* whiteCylinderRoot; // 0x40
	::UnityEngine::Transform* redBoxRoot; // 0x48
	::UnityEngine::Transform* redCylinderRoot; // 0x50
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* boxTrans; // 0x58
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* cylinderTrans; // 0x60
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* cullBoxTrans; // 0x68
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* cullCylinderTrans; // 0x70
	::System::Collections::Generic::List_1<::SimulationContainer>* containers; // 0x78
	::System::Collections::Generic::List_1<::SimulationContainer>* containers_cull; // 0x80
	::UnityEngine::ComputeShader* compute_align; // 0x88
	::UnityEngine::ComputeShader* compute_cohensionAndSeperation; // 0x90
	::UnityEngine::ComputeShader* compute_avoid; // 0x98
	::UnityEngine::ComputeShader* compute_finishUp; // 0xA0
	::System::String* name_compute_align; // 0xA8
	::System::String* name_compute_cohensionAndSeperation; // 0xB0
	::System::String* name_compute_avoid; // 0xB8
	::System::String* name_compute_finishUp; // 0xC0
	::System::Int32 kernel_compute_align; // 0xC8
	::System::Int32 kernel_compute_cohensionAndSeperation; // 0xCC
	::System::Int32 kernel_compute_avoid; // 0xD0
	::System::Int32 kernel_compute_finishUp; // 0xD4
	::System::Boolean inited; // 0xD8
	::System::Byte _padding0[0x7];
	::Il2CppArray<::System::Object*>* fishDatas; // 0xE0
	::UnityEngine::ComputeBuffer* fishDataBuffer; // 0xE8
	::UnityEngine::ComputeBuffer* containerBuffer; // 0xF0
	::UnityEngine::ComputeBuffer* containerBuffer_cull; // 0xF8
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* fishes; // 0x100
	::UnityEngine::Transform* fishParent; // 0x108

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSLINERGPU__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSLINERGPU_UPDATE_OFFSET))(this);
	}

	::SimulationContainer CreateBoxContainer(::UnityEngine::Transform* A10143C709BB3C3D)
	{
		return ((::SimulationContainer(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSLINERGPU_CREATEBOXCONTAINER_OFFSET))(this, A10143C709BB3C3D);
	}

	::System::Void SetParameter()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSLINERGPU_SETPARAMETER_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSLINERGPU_ONDESTROY_OFFSET))(this);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSLINERGPU_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSLINERGPU_INIT_OFFSET))(this);
	}

	::SimulationContainer CreateCylinderContainer(::UnityEngine::Transform* A10143C709BB3C3D)
	{
		return ((::SimulationContainer(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + SIMULATIONFISHBOIDSLINERGPU_CREATECYLINDERCONTAINER_OFFSET))(this, A10143C709BB3C3D);
	}
};
