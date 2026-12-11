#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationManagerRoot.h"

class New_SimulationBaseCore;
class New_SimulationStrandHelper;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }

#define NEW_SIMULATIONEFFECTMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xD50A270)
#define NEW_SIMULATIONEFFECTMANAGER_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xD509B00)
#define NEW_SIMULATIONEFFECTMANAGER_UPDATEEFFECTDATA_1_OFFSET UNITYSDK_OFFSET(0xD50A7E0)
#define NEW_SIMULATIONEFFECTMANAGER_UPDATEEFFECTDATA_OFFSET UNITYSDK_OFFSET(0xD50A3B0)
#define NEW_SIMULATIONEFFECTMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD509A70)
#define NEW_SIMULATIONEFFECTMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xD50A390)
#define NEW_SIMULATIONEFFECTMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xD50A3A0)

inline static constexpr unsigned int New_SimulationEffectManager_TypeDefinitionIndex = 18948;

class New_SimulationEffectManager : public ::New_SimulationManagerRoot
{
public:
	static ::New_SimulationEffectManager** StaticGet_instance()
	{
		return (::New_SimulationEffectManager**)Il2CppClass::FromTypeDefinitionIndex(New_SimulationEffectManager_TypeDefinitionIndex)->GetStaticField(0x10D48, 2);
	}
	::UnityEngine::ComputeShader* cs_data_effect_replace; // 0x20
	::System::Int32 kernel_data_effect_replace; // 0x28
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::Dictionary_2<::New_SimulationBaseCore*, ::System::Collections::Generic::List_1<::New_SimulationStrandHelper*>*>* updateDict; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONEFFECTMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONEFFECTMANAGER_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONEFFECTMANAGER_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONEFFECTMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONEFFECTMANAGER___IFIXBASEPROXY_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void UpdateEffectData(::New_SimulationBaseCore* BE6F4F94EC596E5D, ::New_SimulationStrandHelper* E49FCFE1A1664FA6)
	{
		return ((::System::Void(*)(::New_SimulationBaseCore*, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONEFFECTMANAGER_UPDATEEFFECTDATA_OFFSET))(BE6F4F94EC596E5D, E49FCFE1A1664FA6);
	}

	static ::System::Void UpdateEffectData_1(::New_SimulationBaseCore* BE6F4F94EC596E5D, ::System::Collections::Generic::List_1<::New_SimulationStrandHelper*>* E8974A841EFA8821)
	{
		return ((::System::Void(*)(::New_SimulationBaseCore*, ::System::Collections::Generic::List_1<::New_SimulationStrandHelper*>*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONEFFECTMANAGER_UPDATEEFFECTDATA_1_OFFSET))(BE6F4F94EC596E5D, E8974A841EFA8821);
	}
};
