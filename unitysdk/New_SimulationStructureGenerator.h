#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class New_RuntimeSimulationStructure;
namespace System { class String; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class TextAsset; }

#define NEW_SIMULATIONSTRUCTUREGENERATOR_GENERATE_CREATEPERSISTANCESFILES_OFFSET UNITYSDK_OFFSET(0xAE07840)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_GENERATE_OFFSET UNITYSDK_OFFSET(0xAE07350)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_GETMAXDISTANCE_OFFSET UNITYSDK_OFFSET(0xAE073F0)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_GETMINMAXY_OFFSET UNITYSDK_OFFSET(0xAE075C0)
#define NEW_SIMULATIONSTRUCTUREGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAE075A0)

inline static constexpr unsigned int New_SimulationStructureGenerator_TypeDefinitionIndex = 5300;

class New_SimulationStructureGenerator : public ::UnityEngine::MonoBehaviour
{
public:
	::System::String* generateFolder; // 0x20
	::UnityEngine::TextAsset* generatedText; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR__CTOR_OFFSET))(this);
	}

	::System::Void Generate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_GENERATE_OFFSET))(this);
	}

	::System::Single GetMaxDistance(::UnityEngine::MeshFilter* A9381041F1373AA2)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::MeshFilter*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_GETMAXDISTANCE_OFFSET))(this, A9381041F1373AA2);
	}

	::System::Void GetMinMaxY(::UnityEngine::MeshFilter* A9381041F1373AA2, ::System::Single& A1914CEA638ADCA6, ::System::Single& F3AD70634A424D25)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshFilter*, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_GETMINMAXY_OFFSET))(this, A9381041F1373AA2, A1914CEA638ADCA6, F3AD70634A424D25);
	}

	::System::Void Generate_CreatePersistancesFiles(::New_RuntimeSimulationStructure* B5012BA159B2FFA9)
	{
		return ((::System::Void(*)(::PVOID, ::New_RuntimeSimulationStructure*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_GENERATE_CREATEPERSISTANCESFILES_OFFSET))(this, B5012BA159B2FFA9);
	}
};
