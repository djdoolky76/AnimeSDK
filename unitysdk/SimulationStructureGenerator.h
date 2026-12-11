#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class SimulationStructurePreGenerated;
class SimulationStructurePreGeneratedTemp;
namespace System { class String; }
namespace UnityEngine { class TextAsset; }

#define SIMULATIONSTRUCTUREGENERATOR_GENERATE_CREATEPERSISTANSFILES_1_OFFSET UNITYSDK_OFFSET(0xB4C34F0)
#define SIMULATIONSTRUCTUREGENERATOR_GENERATE_CREATEPERSISTANSFILES_OFFSET UNITYSDK_OFFSET(0xB4C33B0)
#define SIMULATIONSTRUCTUREGENERATOR_GENERATE_OFFSET UNITYSDK_OFFSET(0xB4C3450)
#define SIMULATIONSTRUCTUREGENERATOR_GETSTRUCTUREDATAPATH_OFFSET UNITYSDK_OFFSET(0xB4C32C0)
#define SIMULATIONSTRUCTUREGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB4C3390)

inline static constexpr unsigned int SimulationStructureGenerator_TypeDefinitionIndex = 7618;

class SimulationStructureGenerator : public ::UnityEngine::MonoBehaviour
{
public:
	::System::String* generateFolder; // 0x20
	::UnityEngine::TextAsset* generatedText; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR__CTOR_OFFSET))(this);
	}

	::System::String* GetStructureDataPath()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_GETSTRUCTUREDATAPATH_OFFSET))(this);
	}

	::System::Void Generate_CreatePersistansFiles(::SimulationStructurePreGeneratedTemp* B5012BA159B2FFA9)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationStructurePreGeneratedTemp*))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_GENERATE_CREATEPERSISTANSFILES_OFFSET))(this, B5012BA159B2FFA9);
	}

	::System::Void Generate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_GENERATE_OFFSET))(this);
	}

	::System::Void Generate_CreatePersistansFiles_1(::SimulationStructurePreGenerated* B5012BA159B2FFA9)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationStructurePreGenerated*))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGENERATOR_GENERATE_CREATEPERSISTANSFILES_1_OFFSET))(this, B5012BA159B2FFA9);
	}
};
