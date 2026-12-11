#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class Transform; }

#define SIMULATIONPLANT_PLANT_OFFSET UNITYSDK_OFFSET(0xBFE8230)
#define SIMULATIONPLANT_RESETTRANSES_OFFSET UNITYSDK_OFFSET(0xBFE80F0)
#define SIMULATIONPLANT_RESETTRANS_OFFSET UNITYSDK_OFFSET(0xBFE7C00)
#define SIMULATIONPLANT__CTOR_OFFSET UNITYSDK_OFFSET(0xBFE80D0)

inline static constexpr unsigned int SimulationPlant_TypeDefinitionIndex = 1275;

class SimulationPlant : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 number; // 0x20
	::System::Single minScale; // 0x24
	::System::Single maxScale; // 0x28
	::UnityEngine::Vector3 minPox; // 0x2C
	::UnityEngine::Vector3 maxPos; // 0x38
	::UnityEngine::Vector3 minEuler; // 0x44
	::UnityEngine::Vector3 maxEuler; // 0x50
	::System::Byte _padding0[0x4];
	::UnityEngine::GameObject* prefab; // 0x60
	::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* meshFilters; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPLANT__CTOR_OFFSET))(this);
	}

	::System::Void ResetTrans(::UnityEngine::Transform* A10143C709BB3C3D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + SIMULATIONPLANT_RESETTRANS_OFFSET))(this, A10143C709BB3C3D);
	}

	::System::Void ResetTranses()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPLANT_RESETTRANSES_OFFSET))(this);
	}

	::System::Void Plant()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPLANT_PLANT_OFFSET))(this);
	}
};
