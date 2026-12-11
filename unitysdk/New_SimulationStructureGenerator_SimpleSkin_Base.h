#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationPointData.h"
#include "unitysdk/New_SimulationSimpleSkinData.h"
#include "unitysdk/New_SimulationStringData.h"
#include "unitysdk/New_SimulationStructureGenerator.h"
#include "unitysdk/New_SimulationTripointData.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }

#define NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_BASE_CREATEGROUP_OFFSET UNITYSDK_OFFSET(0xCA7C700)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_BASE_FILLDATAS_OFFSET UNITYSDK_OFFSET(0xCA7CA70)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_BASE_GENERATE_OFFSET UNITYSDK_OFFSET(0xCA7B450)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_BASE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA7C6E0)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_BASE___IFIXBASEPROXY_GENERATE_OFFSET UNITYSDK_OFFSET(0xCA7CB10)

inline static constexpr unsigned int New_SimulationStructureGenerator_SimpleSkin_Base_TypeDefinitionIndex = 1546;

class New_SimulationStructureGenerator_SimpleSkin_Base : public ::New_SimulationStructureGenerator
{
public:
	::System::Int32 boneNumber; // 0x30
	::System::Single weightPower; // 0x34
	::UnityEngine::Mesh* originMesh; // 0x38
	::System::Collections::Generic::List_1<::New_SimulationPointData>* pointList; // 0x40
	::System::Collections::Generic::List_1<::New_SimulationStringData>* stringList; // 0x48
	::System::Collections::Generic::List_1<::New_SimulationTripointData>* tripointList; // 0x50
	::System::Collections::Generic::List_1<::New_SimulationSimpleSkinData>* simpleSkinList; // 0x58
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* dccUVList; // 0x60
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* dccVertexList; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_BASE__CTOR_OFFSET))(this);
	}

	::System::Void Generate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_BASE_GENERATE_OFFSET))(this);
	}

	::System::Void CreateGroup()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_BASE_CREATEGROUP_OFFSET))(this);
	}

	::System::Void FillDatas()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_BASE_FILLDATAS_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Generate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_BASE___IFIXBASEPROXY_GENERATE_OFFSET))(this);
	}
};
