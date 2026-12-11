#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationStructureGenerator.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class Transform; }

#define SIMULATIONSTRUCTUREGENERATOR_HORIZONTALSKIN_GENERATE_OFFSET UNITYSDK_OFFSET(0xC9B0070)
#define SIMULATIONSTRUCTUREGENERATOR_HORIZONTALSKIN_UPDATE_OFFSET UNITYSDK_OFFSET(0xC9B17A0)
#define SIMULATIONSTRUCTUREGENERATOR_HORIZONTALSKIN__CTOR_OFFSET UNITYSDK_OFFSET(0xC9B0040)
#define SIMULATIONSTRUCTUREGENERATOR_HORIZONTALSKIN___IFIXBASEPROXY_GENERATE_OFFSET UNITYSDK_OFFSET(0xC9B0060)

inline static constexpr unsigned int SimulationStructureGenerator_HorizontalSkin_TypeDefinitionIndex = 15115;

class SimulationStructureGenerator_HorizontalSkin : public ::SimulationStructureGenerator
{
public:
	::UnityEngine::MeshFilter* originFilter; // 0x30
	::System::Int32 link; // 0x38
	::System::Single length; // 0x3C
	::UnityEngine::Transform* head; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* bonePositions; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_HORIZONTALSKIN__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Generate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_HORIZONTALSKIN___IFIXBASEPROXY_GENERATE_OFFSET))(this);
	}

	::System::Void Generate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_HORIZONTALSKIN_GENERATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_HORIZONTALSKIN_UPDATE_OFFSET))(this);
	}
};
