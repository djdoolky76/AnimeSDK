#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationManagerRoot.h"

class New_RuntimeSimulationStructure;
class New_SimulationGroupInfo;
class New_SimulationModelInfo_Base;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class Mesh; }

#define NEW_SIMULATIONSTRUCTUREMANAGER_ADD_OFFSET UNITYSDK_OFFSET(0xA4E1520)
#define NEW_SIMULATIONSTRUCTUREMANAGER_GENERATESTRUCTURE_OFFSET UNITYSDK_OFFSET(0xA4E2340)
#define NEW_SIMULATIONSTRUCTUREMANAGER_GETCOMMONSETTINGBUFFER_OFFSET UNITYSDK_OFFSET(0xA4E28A0)
#define NEW_SIMULATIONSTRUCTUREMANAGER_GETGRIDSKINBUFFER_OFFSET UNITYSDK_OFFSET(0xA4E3580)
#define NEW_SIMULATIONSTRUCTUREMANAGER_GETGRIDSKINDATASTARTINDEX_OFFSET UNITYSDK_OFFSET(0xA4E3180)
#define NEW_SIMULATIONSTRUCTUREMANAGER_GETGROUPINFO_OFFSET UNITYSDK_OFFSET(0xA4E2540)
#define NEW_SIMULATIONSTRUCTUREMANAGER_GETMODELINFO_OFFSET UNITYSDK_OFFSET(0xA4E1240)
#define NEW_SIMULATIONSTRUCTUREMANAGER_GETRUNTIMESTRUCTURE_OFFSET UNITYSDK_OFFSET(0xA4E13C0)
#define NEW_SIMULATIONSTRUCTUREMANAGER_GETSIMPLESKINBUFFER_OFFSET UNITYSDK_OFFSET(0xA4E2720)
#define NEW_SIMULATIONSTRUCTUREMANAGER_GETSIMPLESKINDATASTARTINDEX_OFFSET UNITYSDK_OFFSET(0xA4E3010)
#define NEW_SIMULATIONSTRUCTUREMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xA4E2490)
#define NEW_SIMULATIONSTRUCTUREMANAGER_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xA4E2A20)
#define NEW_SIMULATIONSTRUCTUREMANAGER_HASSTRUCTURE_OFFSET UNITYSDK_OFFSET(0xA4E1120)
#define NEW_SIMULATIONSTRUCTUREMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA4E32F0)
#define NEW_SIMULATIONSTRUCTUREMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xA4E3700)
#define NEW_SIMULATIONSTRUCTUREMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xA4E2480)

inline static constexpr unsigned int New_SimulationStructureManager_TypeDefinitionIndex = 25124;

class New_SimulationStructureManager : public ::New_SimulationManagerRoot
{
public:
	static ::New_SimulationStructureManager** StaticGet_instance()
	{
		return (::New_SimulationStructureManager**)Il2CppClass::FromTypeDefinitionIndex(New_SimulationStructureManager_TypeDefinitionIndex)->GetStaticField(0x7300, 2);
	}
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Mesh*, ::New_RuntimeSimulationStructure*>* structureDict; // 0x20
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Mesh*, ::New_SimulationGroupInfo*>* groupInfoDict; // 0x28
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Mesh*, ::New_SimulationModelInfo_Base*>* modelInfoDict; // 0x30
	::System::Collections::Generic::Dictionary_2<::New_SimulationGroupInfo*, ::UnityEngine::ComputeBuffer*>* commonSettingDataBufferDict; // 0x38
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Mesh*, ::System::Int32>* simpleSkinDataStartIndexDict; // 0x40
	::System::Collections::Generic::Dictionary_2<::New_SimulationGroupInfo*, ::UnityEngine::ComputeBuffer*>* simpleSkinDataBufferDict; // 0x48
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Mesh*, ::System::Int32>* gridSkinDataStartIndexDict; // 0x50
	::System::Collections::Generic::Dictionary_2<::New_SimulationGroupInfo*, ::UnityEngine::ComputeBuffer*>* gridSkinDataBufferDict; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREMANAGER__CTOR_OFFSET))(this);
	}

	::System::Boolean HasStructure(::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREMANAGER_HASSTRUCTURE_OFFSET))(this, F4EB4AC59F63464E);
	}

	::New_SimulationModelInfo_Base* GetModelInfo(::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::New_SimulationModelInfo_Base*(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREMANAGER_GETMODELINFO_OFFSET))(this, F4EB4AC59F63464E);
	}

	::New_RuntimeSimulationStructure* GetRuntimeStructure(::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::New_RuntimeSimulationStructure*(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREMANAGER_GETRUNTIMESTRUCTURE_OFFSET))(this, F4EB4AC59F63464E);
	}

	::System::Void Add(::New_SimulationGroupInfo* A09F4DE7B277F2F4)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationGroupInfo*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREMANAGER_ADD_OFFSET))(this, A09F4DE7B277F2F4);
	}

	::System::Void __iFixBaseProxy_HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREMANAGER___IFIXBASEPROXY_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREMANAGER_HANDLEAWAKE_OFFSET))(this);
	}

	::New_SimulationGroupInfo* GetGroupInfo(::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::New_SimulationGroupInfo*(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREMANAGER_GETGROUPINFO_OFFSET))(this, F4EB4AC59F63464E);
	}

	::UnityEngine::ComputeBuffer* GetSimpleSkinBuffer(::New_SimulationGroupInfo* A09F4DE7B277F2F4)
	{
		return ((::UnityEngine::ComputeBuffer*(*)(::PVOID, ::New_SimulationGroupInfo*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREMANAGER_GETSIMPLESKINBUFFER_OFFSET))(this, A09F4DE7B277F2F4);
	}

	::UnityEngine::ComputeBuffer* GetCommonSettingBuffer(::New_SimulationGroupInfo* A09F4DE7B277F2F4)
	{
		return ((::UnityEngine::ComputeBuffer*(*)(::PVOID, ::New_SimulationGroupInfo*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREMANAGER_GETCOMMONSETTINGBUFFER_OFFSET))(this, A09F4DE7B277F2F4);
	}

	::New_RuntimeSimulationStructure* GenerateStructure(::System::String* B672955B96487E21)
	{
		return ((::New_RuntimeSimulationStructure*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREMANAGER_GENERATESTRUCTURE_OFFSET))(this, B672955B96487E21);
	}

	::System::Void HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREMANAGER_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Int32 GetSimpleSkinDataStartIndex(::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREMANAGER_GETSIMPLESKINDATASTARTINDEX_OFFSET))(this, F4EB4AC59F63464E);
	}

	::System::Int32 GetGridSkinDataStartIndex(::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREMANAGER_GETGRIDSKINDATASTARTINDEX_OFFSET))(this, F4EB4AC59F63464E);
	}

	::UnityEngine::ComputeBuffer* GetGridSkinBuffer(::New_SimulationGroupInfo* A09F4DE7B277F2F4)
	{
		return ((::UnityEngine::ComputeBuffer*(*)(::PVOID, ::New_SimulationGroupInfo*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREMANAGER_GETGRIDSKINBUFFER_OFFSET))(this, A09F4DE7B277F2F4);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}
};
