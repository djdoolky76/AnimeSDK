#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationFracture;
class SimulationFractureSetting;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define SIMULATIONFRACTUREMANAGER_GETFRACTURE_OFFSET UNITYSDK_OFFSET(0xAE69900)
#define SIMULATIONFRACTUREMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xAE6A710)
#define SIMULATIONFRACTUREMANAGER_HANDLEDISABLE_OFFSET UNITYSDK_OFFSET(0xAE6A2D0)
#define SIMULATIONFRACTUREMANAGER_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xAE69C10)
#define SIMULATIONFRACTUREMANAGER_RESETFRACTURES_OFFSET UNITYSDK_OFFSET(0xAE69100)
#define SIMULATIONFRACTUREMANAGER_RESETPHASE_OFFSET UNITYSDK_OFFSET(0xAE6A4E0)
#define SIMULATIONFRACTUREMANAGER_TOFINALPHASE_OFFSET UNITYSDK_OFFSET(0xAE696C0)
#define SIMULATIONFRACTUREMANAGER_TOPHASEONE_OFFSET UNITYSDK_OFFSET(0xAE6A000)
#define SIMULATIONFRACTUREMANAGER_TOPHASETWO_OFFSET UNITYSDK_OFFSET(0xAE69E70)
#define SIMULATIONFRACTUREMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xAE693F0)
#define SIMULATIONFRACTUREMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xAE68FC0)
#define SIMULATIONFRACTUREMANAGER___IFIXBASEPROXY_HANDLEDISABLE_OFFSET UNITYSDK_OFFSET(0xAE69580)
#define SIMULATIONFRACTUREMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xAE6A190)

inline static constexpr unsigned int SimulationFractureManager_TypeDefinitionIndex = 5507;

class SimulationFractureManager : public ::SimulationRoot
{
public:
	static ::SimulationFractureManager** StaticGet_instance()
	{
		return (::SimulationFractureManager**)Il2CppClass::FromTypeDefinitionIndex(SimulationFractureManager_TypeDefinitionIndex)->GetStaticField(0xB610, 2);
	}
	::SimulationFractureSetting* setting; // 0x20
	::System::Collections::Generic::List_1<::SimulationFracture*>* fractures; // 0x28
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::SimulationFracture*>* fractureDict; // 0x30
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::SimulationFracture*>* waitResetFractureDict; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	static ::System::Void ResetFractures(::UnityEngine::GameObject* A729875DF9D84702)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREMANAGER_RESETFRACTURES_OFFSET))(A729875DF9D84702);
	}

	::System::Void __iFixBaseProxy_HandleDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREMANAGER___IFIXBASEPROXY_HANDLEDISABLE_OFFSET))(this);
	}

	static ::System::Void ToFinalPhase(::UnityEngine::GameObject* A729875DF9D84702, ::UnityEngine::Vector3 A71D17E66D76817B, ::System::Action* B3D271288425E9AB, ::System::Single AA42E5E4C6D1A694, ::System::Single EA5B1B3AFC34FA13)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::System::Action*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREMANAGER_TOFINALPHASE_OFFSET))(A729875DF9D84702, A71D17E66D76817B, B3D271288425E9AB, AA42E5E4C6D1A694, EA5B1B3AFC34FA13);
	}

	static ::SimulationFracture* GetFracture(::UnityEngine::GameObject* A729875DF9D84702)
	{
		return ((::SimulationFracture*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREMANAGER_GETFRACTURE_OFFSET))(A729875DF9D84702);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREMANAGER_HANDLEUPDATE_OFFSET))(this);
	}

	static ::System::Void ToPhaseTwo(::UnityEngine::GameObject* A729875DF9D84702)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREMANAGER_TOPHASETWO_OFFSET))(A729875DF9D84702);
	}

	static ::System::Void ToPhaseOne(::UnityEngine::GameObject* A729875DF9D84702)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREMANAGER_TOPHASEONE_OFFSET))(A729875DF9D84702);
	}

	::System::Void __iFixBaseProxy_HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void HandleDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREMANAGER_HANDLEDISABLE_OFFSET))(this);
	}

	static ::System::Void ResetPhase(::UnityEngine::GameObject* A729875DF9D84702)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREMANAGER_RESETPHASE_OFFSET))(A729875DF9D84702);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREMANAGER_HANDLEAWAKE_OFFSET))(this);
	}
};
