#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationStructureGenerator.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class Transform; }

#define SIMULATIONSTRUCTUREGENERATOR_GRID_GENERATE_OFFSET UNITYSDK_OFFSET(0xD4F9790)
#define SIMULATIONSTRUCTUREGENERATOR_GRID_UPDATE_OFFSET UNITYSDK_OFFSET(0xD4FC030)
#define SIMULATIONSTRUCTUREGENERATOR_GRID__CTOR_OFFSET UNITYSDK_OFFSET(0xD4FC870)
#define SIMULATIONSTRUCTUREGENERATOR_GRID___IFIXBASEPROXY_GENERATE_OFFSET UNITYSDK_OFFSET(0xD4FC020)

inline static constexpr unsigned int SimulationStructureGenerator_Grid_TypeDefinitionIndex = 18910;

class SimulationStructureGenerator_Grid : public ::SimulationStructureGenerator
{
public:
	::UnityEngine::Mesh* originMesh; // 0x30
	::UnityEngine::Transform* originFilterRoot; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* dccFilters; // 0x40
	::System::Int32 axisIndex0; // 0x48
	::System::Int32 axisIndex1; // 0x4C
	::System::Int32 axisIndex2; // 0x50
	::System::Byte _padding0[0x4];
	::UnityEngine::MeshFilter* debugFilter; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_GRID__CTOR_OFFSET))(this);
	}

	::System::Void Generate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_GRID_GENERATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Generate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_GRID___IFIXBASEPROXY_GENERATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_GRID_UPDATE_OFFSET))(this);
	}
};
