#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class New_SimulationBaseCore;
class New_SimulationLeaveManager_Config;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MeshFilter; }

#define NEW_SIMULATIONLEAVEMANAGER_AAEF68B64914457D__CTOR_OFFSET UNITYSDK_OFFSET(0xD415050)

inline static constexpr unsigned int New_SimulationLeaveManager_AAEF68B64914457D_TypeDefinitionIndex = 18466;

class New_SimulationLeaveManager_AAEF68B64914457D : public ::System::Object
{
public:
	::New_SimulationLeaveManager_Config* F060E33C3417F783; // 0x10
	::New_SimulationBaseCore* BE6F4F94EC596E5D; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* E249043CBE440208; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* A83C86654EC18CD0; // 0x28
	::UnityEngine::Vector3 FDA3051A4860F5DD; // 0x30
	::System::Boolean FD9D1046161EDB1B; // 0x3C
	::System::Byte _padding0[0x3];
	::System::Single B40C6EB20E7FBBC7; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONLEAVEMANAGER_AAEF68B64914457D__CTOR_OFFSET))(this);
	}
};
