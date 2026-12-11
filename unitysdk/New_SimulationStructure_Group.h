#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define NEW_SIMULATIONSTRUCTURE_GROUP_DESTROYDATAS_OFFSET UNITYSDK_OFFSET(0xAC4D5E0)
#define NEW_SIMULATIONSTRUCTURE_GROUP_GENERATEDATAS_OFFSET UNITYSDK_OFFSET(0xAC4D760)
#define NEW_SIMULATIONSTRUCTURE_GROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xAC4D530)

inline static constexpr unsigned int New_SimulationStructure_Group_TypeDefinitionIndex = 4629;

class New_SimulationStructure_Group : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Vector3 groupPosition; // 0x20
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* bones; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTURE_GROUP__CTOR_OFFSET))(this);
	}

	::System::Void DestroyDatas()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTURE_GROUP_DESTROYDATAS_OFFSET))(this);
	}

	::System::Void GenerateDatas(::System::Int32 A2CBDCD0E6CDC09C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTURE_GROUP_GENERATEDATAS_OFFSET))(this, A2CBDCD0E6CDC09C);
	}
};
