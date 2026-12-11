#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationFractureSetting;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define SIMULATIONFRACTURE_ENABLEPHYSICS_OFFSET UNITYSDK_OFFSET(0xBF3B230)
#define SIMULATIONFRACTURE_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xBF3B160)
#define SIMULATIONFRACTURE_INIT_OFFSET UNITYSDK_OFFSET(0xBF3C190)
#define SIMULATIONFRACTURE_RESETFRACTURES_OFFSET UNITYSDK_OFFSET(0xBF3B760)
#define SIMULATIONFRACTURE_SETFRACTURESCOLLIDERENABLE_OFFSET UNITYSDK_OFFSET(0xBF3BC00)
#define SIMULATIONFRACTURE_SETFRACTURESCOLLIDERTRIGGER_OFFSET UNITYSDK_OFFSET(0xBF3AA80)
#define SIMULATIONFRACTURE_TOPHASEONE_OFFSET UNITYSDK_OFFSET(0xBF3BDA0)
#define SIMULATIONFRACTURE_TOPHASETWO_OFFSET UNITYSDK_OFFSET(0xBF3AD70)
#define SIMULATIONFRACTURE_UPDATE_PHASE_OFFSET UNITYSDK_OFFSET(0xBF3B990)
#define SIMULATIONFRACTURE_UPDATE_SCALE_DELAY_OFFSET UNITYSDK_OFFSET(0xBF3AC20)
#define SIMULATIONFRACTURE_UPDATE_SCALE_OFFSET UNITYSDK_OFFSET(0xBF3C790)
#define SIMULATIONFRACTURE__CTOR_OFFSET UNITYSDK_OFFSET(0xBF3B980)

inline static constexpr unsigned int SimulationFracture_TypeDefinitionIndex = 11167;

class SimulationFracture : public ::System::Object
{
public:
	::System::Action* currentScaleAction; // 0x10
	::System::Action* callback; // 0x18
	::System::Action* currentPhaseAction; // 0x20
	::System::Collections::Generic::List_1<::System::Object*>* fractures; // 0x28
	::SimulationFractureSetting* setting; // 0x30
	::UnityEngine::Transform* transform; // 0x38
	::System::Single scaleTimer; // 0x40
	::UnityEngine::Vector3 forceDir; // 0x44
	::System::Single phaseTimer; // 0x50
	::System::Boolean finished; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTURE__CTOR_OFFSET))(this);
	}

	::System::Void SetFracturesColliderTrigger(::System::Boolean BD376B44B1454F54)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SIMULATIONFRACTURE_SETFRACTURESCOLLIDERTRIGGER_OFFSET))(this, BD376B44B1454F54);
	}

	::System::Void Update_Scale_Delay()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTURE_UPDATE_SCALE_DELAY_OFFSET))(this);
	}

	::System::Void ToPhaseTwo()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTURE_TOPHASETWO_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTURE_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void EnablePhysics(::System::Single AA42E5E4C6D1A694, ::System::Single EA5B1B3AFC34FA13)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SIMULATIONFRACTURE_ENABLEPHYSICS_OFFSET))(this, AA42E5E4C6D1A694, EA5B1B3AFC34FA13);
	}

	::System::Void ResetFractures()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTURE_RESETFRACTURES_OFFSET))(this);
	}

	::System::Void Update_Phase()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTURE_UPDATE_PHASE_OFFSET))(this);
	}

	::System::Void SetFracturesColliderEnable(::System::Boolean BD376B44B1454F54)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SIMULATIONFRACTURE_SETFRACTURESCOLLIDERENABLE_OFFSET))(this, BD376B44B1454F54);
	}

	::System::Void ToPhaseOne()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTURE_TOPHASEONE_OFFSET))(this);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTURE_INIT_OFFSET))(this);
	}

	::System::Void Update_Scale()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTURE_UPDATE_SCALE_OFFSET))(this);
	}
};
