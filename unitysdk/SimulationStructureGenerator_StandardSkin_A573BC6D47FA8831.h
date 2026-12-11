#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/SimulationPointData.h"

#define SIMULATIONSTRUCTUREGENERATOR_STANDARDSKIN_A573BC6D47FA8831_ED48EB53C8DEE8F6_OFFSET UNITYSDK_OFFSET(0xA546210)
#define SIMULATIONSTRUCTUREGENERATOR_STANDARDSKIN_A573BC6D47FA8831__CTOR_OFFSET UNITYSDK_OFFSET(0xA545AD0)

inline static constexpr unsigned int SimulationStructureGenerator_StandardSkin_A573BC6D47FA8831_TypeDefinitionIndex = 25272;

class SimulationStructureGenerator_StandardSkin_A573BC6D47FA8831 : public ::System::Object
{
public:
	::UnityEngine::Vector3 B8003C055E72FC4F; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_STANDARDSKIN_A573BC6D47FA8831__CTOR_OFFSET))(this);
	}

	::System::Boolean ED48EB53C8DEE8F6(::SimulationPointData AADB75DD1BE5518E, ::SimulationPointData E83CC674B0EB0BB7)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimulationPointData, ::SimulationPointData))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_STANDARDSKIN_A573BC6D47FA8831_ED48EB53C8DEE8F6_OFFSET))(this, AADB75DD1BE5518E, E83CC674B0EB0BB7);
	}
};
