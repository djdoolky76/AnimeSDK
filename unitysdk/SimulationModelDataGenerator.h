#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationModelDataDihedral;
class SimulationModelDataPoint;
class SimulationModelDataString;
class SimulationModelDataTriangle;
class SimulationModelDataTripoint;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }

#define SIMULATIONMODELDATAGENERATOR_CONTAINSPOINT_OFFSET UNITYSDK_OFFSET(0xC1973C0)
#define SIMULATIONMODELDATAGENERATOR_GENERATE_CREATEDIHEDRAL_1_OFFSET UNITYSDK_OFFSET(0xC1951D0)
#define SIMULATIONMODELDATAGENERATOR_GENERATE_CREATEDIHEDRAL_OFFSET UNITYSDK_OFFSET(0xC194EF0)
#define SIMULATIONMODELDATAGENERATOR_GENERATE_CREATESTRING_OFFSET UNITYSDK_OFFSET(0xC1977C0)
#define SIMULATIONMODELDATAGENERATOR_GENERATE_CREATETRIPOINT_OFFSET UNITYSDK_OFFSET(0xC195E40)
#define SIMULATIONMODELDATAGENERATOR_GENERATE_OFFSET UNITYSDK_OFFSET(0xC196520)
#define SIMULATIONMODELDATAGENERATOR_GETPOINTINDEX_OFFSET UNITYSDK_OFFSET(0xC196100)
#define SIMULATIONMODELDATAGENERATOR_ISSAMEUV_OFFSET UNITYSDK_OFFSET(0xC195D40)
#define SIMULATIONMODELDATAGENERATOR_ISSAMEVERTEX_OFFSET UNITYSDK_OFFSET(0xC195C20)
#define SIMULATIONMODELDATAGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC196510)

inline static constexpr unsigned int SimulationModelDataGenerator_TypeDefinitionIndex = 11818;

class SimulationModelDataGenerator : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATAGENERATOR__CTOR_OFFSET))(this);
	}

	static ::System::Void Generate_CreateDihedral(::System::Collections::Generic::List_1<::SimulationModelDataDihedral*>* FA3F23514D1B3D2D, ::System::Collections::Generic::List_1<::SimulationModelDataTriangle*>* EB7197E6451646B7)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::SimulationModelDataDihedral*>*, ::System::Collections::Generic::List_1<::SimulationModelDataTriangle*>*))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATAGENERATOR_GENERATE_CREATEDIHEDRAL_OFFSET))(FA3F23514D1B3D2D, EB7197E6451646B7);
	}

	static ::System::Boolean IsSameVertex(::UnityEngine::Vector3 ACA50E38B0EB9265, ::UnityEngine::Vector3 E1B17FFAB4805112)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATAGENERATOR_ISSAMEVERTEX_OFFSET))(ACA50E38B0EB9265, E1B17FFAB4805112);
	}

	static ::System::Boolean IsSameUV(::UnityEngine::Vector2 B3BF70CC9A9A454A, ::UnityEngine::Vector2 F00883776EBFA9F6)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATAGENERATOR_ISSAMEUV_OFFSET))(B3BF70CC9A9A454A, F00883776EBFA9F6);
	}

	static ::System::Void Generate_CreateTripoint(::System::Collections::Generic::List_1<::SimulationModelDataTripoint*>* EFBFBACBB8574932, ::System::Collections::Generic::List_1<::SimulationModelDataDihedral*>* FA3F23514D1B3D2D)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::SimulationModelDataTripoint*>*, ::System::Collections::Generic::List_1<::SimulationModelDataDihedral*>*))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATAGENERATOR_GENERATE_CREATETRIPOINT_OFFSET))(EFBFBACBB8574932, FA3F23514D1B3D2D);
	}

	static ::System::Int32 GetPointIndex(::UnityEngine::Vector3 AF78CCBDE604A425, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector3, ::System::Int32>* BFC417C0173F5AE6)
	{
		return ((::System::Int32(*)(::UnityEngine::Vector3, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector3, ::System::Int32>*))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATAGENERATOR_GETPOINTINDEX_OFFSET))(AF78CCBDE604A425, BFC417C0173F5AE6);
	}

	static ::SimulationModelDataDihedral* Generate_CreateDihedral_1(::SimulationModelDataTriangle* E7377F115AAFBBBD, ::SimulationModelDataTriangle* F929462C10CC9046)
	{
		return ((::SimulationModelDataDihedral*(*)(::SimulationModelDataTriangle*, ::SimulationModelDataTriangle*))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATAGENERATOR_GENERATE_CREATEDIHEDRAL_1_OFFSET))(E7377F115AAFBBBD, F929462C10CC9046);
	}

	static ::System::Void Generate(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Collections::Generic::List_1<::SimulationModelDataPoint*>*& A73673CEA1F7D31D, ::System::Collections::Generic::List_1<::SimulationModelDataString*>*& BAC7C07379BC0049, ::System::Collections::Generic::List_1<::SimulationModelDataTriangle*>*& EB7197E6451646B7, ::System::Collections::Generic::List_1<::SimulationModelDataDihedral*>*& FA3F23514D1B3D2D, ::System::Collections::Generic::List_1<::SimulationModelDataTripoint*>*& EFBFBACBB8574932)
	{
		return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Collections::Generic::List_1<::SimulationModelDataPoint*>*&, ::System::Collections::Generic::List_1<::SimulationModelDataString*>*&, ::System::Collections::Generic::List_1<::SimulationModelDataTriangle*>*&, ::System::Collections::Generic::List_1<::SimulationModelDataDihedral*>*&, ::System::Collections::Generic::List_1<::SimulationModelDataTripoint*>*&))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATAGENERATOR_GENERATE_OFFSET))(F4EB4AC59F63464E, A73673CEA1F7D31D, BAC7C07379BC0049, EB7197E6451646B7, FA3F23514D1B3D2D, EFBFBACBB8574932);
	}

	static ::System::Boolean ContainsPoint(::System::Collections::Generic::List_1<::SimulationModelDataPoint*>* A73673CEA1F7D31D, ::SimulationModelDataPoint* F9EF1CDB5AE4F0DF, ::SimulationModelDataPoint*& F3044527A3953B57)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::SimulationModelDataPoint*>*, ::SimulationModelDataPoint*, ::SimulationModelDataPoint*&))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATAGENERATOR_CONTAINSPOINT_OFFSET))(A73673CEA1F7D31D, F9EF1CDB5AE4F0DF, F3044527A3953B57);
	}

	static ::System::Void Generate_CreateString(::System::Collections::Generic::List_1<::SimulationModelDataString*>* BAC7C07379BC0049, ::System::Collections::Generic::List_1<::SimulationModelDataTriangle*>* EB7197E6451646B7)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::SimulationModelDataString*>*, ::System::Collections::Generic::List_1<::SimulationModelDataTriangle*>*))((::PBYTE)hIl2Cpp + SIMULATIONMODELDATAGENERATOR_GENERATE_CREATESTRING_OFFSET))(BAC7C07379BC0049, EB7197E6451646B7);
	}
};
