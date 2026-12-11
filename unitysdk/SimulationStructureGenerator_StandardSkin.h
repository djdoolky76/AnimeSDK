#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationStructureGenerator.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class Transform; }

#define SIMULATIONSTRUCTUREGENERATOR_STANDARDSKIN_GENERATE_OFFSET UNITYSDK_OFFSET(0xA543540)
#define SIMULATIONSTRUCTUREGENERATOR_STANDARDSKIN_UPDATE_OFFSET UNITYSDK_OFFSET(0xA545AE0)
#define SIMULATIONSTRUCTUREGENERATOR_STANDARDSKIN__CTOR_OFFSET UNITYSDK_OFFSET(0xA543520)
#define SIMULATIONSTRUCTUREGENERATOR_STANDARDSKIN___IFIXBASEPROXY_GENERATE_OFFSET UNITYSDK_OFFSET(0xA543510)

inline static constexpr unsigned int SimulationStructureGenerator_StandardSkin_TypeDefinitionIndex = 25273;

class SimulationStructureGenerator_StandardSkin : public ::SimulationStructureGenerator
{
public:
	::System::Int32 boneNumber; // 0x30
	::System::Single weightPower; // 0x34
	::UnityEngine::Mesh* originMesh; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* filters; // 0x40
	::UnityEngine::Transform* originFilterRoot; // 0x48
	::System::Int32 debugIndex; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_STANDARDSKIN__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Generate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_STANDARDSKIN___IFIXBASEPROXY_GENERATE_OFFSET))(this);
	}

	::System::Void Generate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_STANDARDSKIN_GENERATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_STANDARDSKIN_UPDATE_OFFSET))(this);
	}
};
