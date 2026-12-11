#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationGridSkinData.h"
#include "unitysdk/New_SimulationPointData.h"
#include "unitysdk/New_SimulationStringData.h"
#include "unitysdk/New_SimulationStructureGenerator.h"
#include "unitysdk/New_SimulationTripointData.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }

#define NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_BASE_FILLDATAS_OFFSET UNITYSDK_OFFSET(0xB198140)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_BASE_GENERATE_OFFSET UNITYSDK_OFFSET(0xB1979D0)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_BASE__CTOR_OFFSET UNITYSDK_OFFSET(0xB1981E0)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_BASE___IFIXBASEPROXY_GENERATE_OFFSET UNITYSDK_OFFSET(0xB198200)

inline static constexpr unsigned int New_SimulationStructureGenerator_GridSkin_Base_TypeDefinitionIndex = 6566;

class New_SimulationStructureGenerator_GridSkin_Base : public ::New_SimulationStructureGenerator
{
public:
	::UnityEngine::Mesh* originMesh; // 0x30
	::System::Collections::Generic::List_1<::New_SimulationPointData>* pointList; // 0x38
	::System::Collections::Generic::List_1<::New_SimulationStringData>* stringList; // 0x40
	::System::Collections::Generic::List_1<::New_SimulationTripointData>* tripointList; // 0x48
	::System::Collections::Generic::List_1<::New_SimulationGridSkinData>* gridSkinList; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_BASE__CTOR_OFFSET))(this);
	}

	::System::Void Generate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_BASE_GENERATE_OFFSET))(this);
	}

	::System::Void FillDatas()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_BASE_FILLDATAS_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Generate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_BASE___IFIXBASEPROXY_GENERATE_OFFSET))(this);
	}
};
