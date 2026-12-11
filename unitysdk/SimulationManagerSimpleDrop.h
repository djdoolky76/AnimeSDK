#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationDropPoint;
class SimulationSimpleDrop;
class SimulationSimpleDropAsync;
class SimulationSimpleDropSetting;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define SIMULATIONMANAGERSIMPLEDROP_DROP_1_OFFSET UNITYSDK_OFFSET(0xBA92040)
#define SIMULATIONMANAGERSIMPLEDROP_DROP_2_OFFSET UNITYSDK_OFFSET(0xBA91DD0)
#define SIMULATIONMANAGERSIMPLEDROP_DROP_3_OFFSET UNITYSDK_OFFSET(0xBA931C0)
#define SIMULATIONMANAGERSIMPLEDROP_DROP_OFFSET UNITYSDK_OFFSET(0xBA91B00)
#define SIMULATIONMANAGERSIMPLEDROP_GETSETTING_OFFSET UNITYSDK_OFFSET(0xBA92D50)
#define SIMULATIONMANAGERSIMPLEDROP_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xBA94270)
#define SIMULATIONMANAGERSIMPLEDROP_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xBA93480)
#define SIMULATIONMANAGERSIMPLEDROP_ONTOUCHGROUND0_OFFSET UNITYSDK_OFFSET(0xBA92FB0)
#define SIMULATIONMANAGERSIMPLEDROP_ONTOUCHGROUND1_OFFSET UNITYSDK_OFFSET(0xBA91F70)
#define SIMULATIONMANAGERSIMPLEDROP_ONTOUCHGROUND2_OFFSET UNITYSDK_OFFSET(0xBA92EC0)
#define SIMULATIONMANAGERSIMPLEDROP__CTOR_OFFSET UNITYSDK_OFFSET(0xBA92BD0)
#define SIMULATIONMANAGERSIMPLEDROP___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xBA92D40)
#define SIMULATIONMANAGERSIMPLEDROP___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xBA94390)

inline static constexpr unsigned int SimulationManagerSimpleDrop_TypeDefinitionIndex = 9759;

class SimulationManagerSimpleDrop : public ::SimulationRoot
{
public:
	static ::SimulationManagerSimpleDrop** StaticGet_instance()
	{
		return (::SimulationManagerSimpleDrop**)Il2CppClass::FromTypeDefinitionIndex(SimulationManagerSimpleDrop_TypeDefinitionIndex)->GetStaticField(0xCE58, 2);
	}
	::System::Collections::Generic::List_1<::SimulationSimpleDropSetting*>* settings; // 0x20
	::System::Collections::Generic::List_1<::SimulationSimpleDrop*>* drops; // 0x28
	::System::Collections::Generic::List_1<::SimulationSimpleDrop*>* removeDrops; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSIMPLEDROP__CTOR_OFFSET))(this);
	}

	static ::SimulationSimpleDropAsync* Drop(::System::UInt32 F91819856C862CCF, ::UnityEngine::Vector3 EE43E1123168E456, ::UnityEngine::Vector3 B35155C146317BCF, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single F76AC911C1E88D94, ::UnityEngine::Transform* BF8C417F89682FFC, ::System::Action* AC076349D84DE1D2)
	{
		return ((::SimulationSimpleDropAsync*(*)(::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Transform*, ::System::Action*))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSIMPLEDROP_DROP_OFFSET))(F91819856C862CCF, EE43E1123168E456, B35155C146317BCF, FDA3051A4860F5DD, F76AC911C1E88D94, BF8C417F89682FFC, AC076349D84DE1D2);
	}

	::System::Void OnTouchGround1(::SimulationSimpleDrop* B56534FFF3E84FEC, ::SimulationDropPoint* F9EF1CDB5AE4F0DF)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationSimpleDrop*, ::SimulationDropPoint*))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSIMPLEDROP_ONTOUCHGROUND1_OFFSET))(this, B56534FFF3E84FEC, F9EF1CDB5AE4F0DF);
	}

	::System::Void Drop_1(::SimulationSimpleDropAsync* E6289D8E9DD35D1C, ::SimulationSimpleDropSetting* FBB57872A8B7C604, ::UnityEngine::Transform* A10143C709BB3C3D)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationSimpleDropAsync*, ::SimulationSimpleDropSetting*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSIMPLEDROP_DROP_1_OFFSET))(this, E6289D8E9DD35D1C, FBB57872A8B7C604, A10143C709BB3C3D);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSIMPLEDROP___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::SimulationSimpleDropSetting* GetSetting(::System::UInt32 F91819856C862CCF)
	{
		return ((::SimulationSimpleDropSetting*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSIMPLEDROP_GETSETTING_OFFSET))(this, F91819856C862CCF);
	}

	::System::Void OnTouchGround2(::SimulationSimpleDrop* B56534FFF3E84FEC, ::SimulationDropPoint* F9EF1CDB5AE4F0DF)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationSimpleDrop*, ::SimulationDropPoint*))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSIMPLEDROP_ONTOUCHGROUND2_OFFSET))(this, B56534FFF3E84FEC, F9EF1CDB5AE4F0DF);
	}

	::System::Void Drop_2(::SimulationSimpleDropAsync* E6289D8E9DD35D1C)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationSimpleDropAsync*))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSIMPLEDROP_DROP_2_OFFSET))(this, E6289D8E9DD35D1C);
	}

	::System::Void OnTouchGround0(::SimulationSimpleDrop* B56534FFF3E84FEC, ::SimulationDropPoint* F9EF1CDB5AE4F0DF)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationSimpleDrop*, ::SimulationDropPoint*))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSIMPLEDROP_ONTOUCHGROUND0_OFFSET))(this, B56534FFF3E84FEC, F9EF1CDB5AE4F0DF);
	}

	static ::SimulationSimpleDropAsync* Drop_3(::System::UInt32 F91819856C862CCF, ::UnityEngine::Vector3 FDA3051A4860F5DD, ::UnityEngine::Vector3 A6DE416768CE848A, ::UnityEngine::Vector3 E322926BE708B7C4, ::UnityEngine::Vector3 E98DF407115C18BB, ::UnityEngine::Vector3 B27C4728F5B370C7, ::UnityEngine::Transform* BF8C417F89682FFC, ::System::Action* AC076349D84DE1D2)
	{
		return ((::SimulationSimpleDropAsync*(*)(::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Transform*, ::System::Action*))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSIMPLEDROP_DROP_3_OFFSET))(F91819856C862CCF, FDA3051A4860F5DD, A6DE416768CE848A, E322926BE708B7C4, E98DF407115C18BB, B27C4728F5B370C7, BF8C417F89682FFC, AC076349D84DE1D2);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSIMPLEDROP_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSIMPLEDROP_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMANAGERSIMPLEDROP___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}
};
