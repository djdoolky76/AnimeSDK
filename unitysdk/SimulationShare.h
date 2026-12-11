#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationShareData.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class Transform; }

#define SIMULATIONSHARE_AWAKE_OFFSET UNITYSDK_OFFSET(0x88729A0)
#define SIMULATIONSHARE_DISABLEWIND_OFFSET UNITYSDK_OFFSET(0x8872900)
#define SIMULATIONSHARE_ENABLEWIND_OFFSET UNITYSDK_OFFSET(0x8872160)
#define SIMULATIONSHARE_FIXEDUPDATE_DATA_OFFSET UNITYSDK_OFFSET(0x8872200)
#define SIMULATIONSHARE_FIXEDUPDATE_INIT_OFFSET UNITYSDK_OFFSET(0x8872E00)
#define SIMULATIONSHARE_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x8872B50)
#define SIMULATIONSHARE_FIXEDUPDATE_WIND_OFFSET UNITYSDK_OFFSET(0x8872C20)
#define SIMULATIONSHARE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8872830)
#define SIMULATIONSHARE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8872F20)
#define SIMULATIONSHARE__CTOR_OFFSET UNITYSDK_OFFSET(0x8872DE0)

inline static constexpr unsigned int SimulationShare_TypeDefinitionIndex = 19446;

class SimulationShare : public ::UnityEngine::MonoBehaviour
{
public:
	static ::SimulationShare** StaticGet_instance()
	{
		return (::SimulationShare**)Il2CppClass::FromTypeDefinitionIndex(SimulationShare_TypeDefinitionIndex)->GetStaticField(0x6850, 2);
	}
	static ::System::Boolean* StaticGet_enableWind()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SimulationShare_TypeDefinitionIndex)->GetStaticField(0x5D44, 1);
	}
	::System::Boolean test; // 0x20
	::System::Byte _padding0[0x7];
	::UnityEngine::Transform* windDir; // 0x28
	::UnityEngine::Transform* playerTrans; // 0x30
	::UnityEngine::ComputeBuffer* shareBuffer; // 0x38
	::Il2CppArray<::SimulationShareData>* shareDatas; // 0x40
	::System::Action* fixedUpdateAction; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSHARE__CTOR_OFFSET))(this);
	}

	static ::System::Void EnableWind()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SIMULATIONSHARE_ENABLEWIND_OFFSET))();
	}

	::System::Void FixedUpdate_Data()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSHARE_FIXEDUPDATE_DATA_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSHARE_ONDESTROY_OFFSET))(this);
	}

	static ::System::Void DisableWind()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SIMULATIONSHARE_DISABLEWIND_OFFSET))();
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSHARE_AWAKE_OFFSET))(this);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSHARE_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void FixedUpdate_Wind()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSHARE_FIXEDUPDATE_WIND_OFFSET))(this);
	}

	::System::Void FixedUpdate_Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSHARE_FIXEDUPDATE_INIT_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSHARE_ONENABLE_OFFSET))(this);
	}
};
