#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationStructureGenerator.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class Transform; }

#define SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_GENERATE_OFFSET UNITYSDK_OFFSET(0xC5E9670)
#define SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_GETTRANSLISTFROMROOTLIST_OFFSET UNITYSDK_OFFSET(0xC5E9420)
#define SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN__CTOR_OFFSET UNITYSDK_OFFSET(0xC5EB6F0)
#define SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN___IFIXBASEPROXY_GENERATE_OFFSET UNITYSDK_OFFSET(0xC5E9410)

inline static constexpr unsigned int SimulationStructureGenerator_SimpleSkin_TypeDefinitionIndex = 13433;

class SimulationStructureGenerator_SimpleSkin : public ::SimulationStructureGenerator
{
public:
	::System::Single weightPower; // 0x30
	::System::Byte _padding0[0x4];
	::UnityEngine::Mesh* originMesh; // 0x38
	::UnityEngine::Transform* originFilterRoot; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* dccRoots; // 0x48
	::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* dccFilters; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Generate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN___IFIXBASEPROXY_GENERATE_OFFSET))(this);
	}

	::System::Void GetTransListFromRootList()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_GETTRANSLISTFROMROOTLIST_OFFSET))(this);
	}

	::System::Void Generate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_GENERATE_OFFSET))(this);
	}
};
