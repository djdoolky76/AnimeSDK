#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class SimulationCore;
class SimulationSet;
class SimulationStructureRunTime;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define SIMULATIONCACHEDDATA_ADD_1_OFFSET UNITYSDK_OFFSET(0xA581AD0)
#define SIMULATIONCACHEDDATA_ADD_OFFSET UNITYSDK_OFFSET(0xA581970)
#define SIMULATIONCACHEDDATA_GENERATESTRUCTURE_OFFSET UNITYSDK_OFFSET(0xA581F20)
#define SIMULATIONCACHEDDATA_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0xA581320)
#define SIMULATIONCACHEDDATA_HASSIMULATIONDATA_OFFSET UNITYSDK_OFFSET(0xA5822A0)
#define SIMULATIONCACHEDDATA_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0xA5815A0)
#define SIMULATIONCACHEDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0xA581180)
#define SIMULATIONCACHEDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA582280)

inline static constexpr unsigned int SimulationCachedData_TypeDefinitionIndex = 25387;

class SimulationCachedData : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Mesh*, ::SimulationStructureRunTime*>** StaticGet_structureDict()
	{
		return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Mesh*, ::SimulationStructureRunTime*>**)Il2CppClass::FromTypeDefinitionIndex(SimulationCachedData_TypeDefinitionIndex)->GetStaticField(0xA488, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>** StaticGet_materialDict()
	{
		return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Material*, ::UnityEngine::Material*>**)Il2CppClass::FromTypeDefinitionIndex(SimulationCachedData_TypeDefinitionIndex)->GetStaticField(0xA490, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>** StaticGet_meshDict()
	{
		return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Mesh*, ::UnityEngine::Mesh*>**)Il2CppClass::FromTypeDefinitionIndex(SimulationCachedData_TypeDefinitionIndex)->GetStaticField(0xA498, 2);
	}
	static ::System::Collections::Generic::List_1<::SimulationCore*>** StaticGet_cachedCores()
	{
		return (::System::Collections::Generic::List_1<::SimulationCore*>**)Il2CppClass::FromTypeDefinitionIndex(SimulationCachedData_TypeDefinitionIndex)->GetStaticField(0xA4A0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SIMULATIONCACHEDDATA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCACHEDDATA__CTOR_OFFSET))(this);
	}

	static ::UnityEngine::Material* GetMaterial(::UnityEngine::Material* B000936BDF5F2582)
	{
		return ((::UnityEngine::Material*(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + SIMULATIONCACHEDDATA_GETMATERIAL_OFFSET))(B000936BDF5F2582);
	}

	::System::Void OnApplicationQuit()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCACHEDDATA_ONAPPLICATIONQUIT_OFFSET))(this);
	}

	static ::System::Void Add(::System::Collections::Generic::List_1<::SimulationSet*>* AA99B25407D7E991)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::SimulationSet*>*))((::PBYTE)hIl2Cpp + SIMULATIONCACHEDDATA_ADD_OFFSET))(AA99B25407D7E991);
	}

	static ::SimulationStructureRunTime* GenerateStructure(::System::String* B672955B96487E21)
	{
		return ((::SimulationStructureRunTime*(*)(::System::String*))((::PBYTE)hIl2Cpp + SIMULATIONCACHEDDATA_GENERATESTRUCTURE_OFFSET))(B672955B96487E21);
	}

	static ::System::Void Add_1(::SimulationSet* A20834B7F02DA7E8)
	{
		return ((::System::Void(*)(::SimulationSet*))((::PBYTE)hIl2Cpp + SIMULATIONCACHEDDATA_ADD_1_OFFSET))(A20834B7F02DA7E8);
	}

	static ::System::Boolean HasSimulationData(::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::System::Boolean(*)(::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + SIMULATIONCACHEDDATA_HASSIMULATIONDATA_OFFSET))(F4EB4AC59F63464E);
	}
};
