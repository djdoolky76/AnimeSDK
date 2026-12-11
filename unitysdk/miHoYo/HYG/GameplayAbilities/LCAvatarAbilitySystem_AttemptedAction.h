#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LCAvatarAbilitySystem_AttemptedActionHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayer.h"

namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCE2DA70)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_GET_ACTION_OFFSET UNITYSDK_OFFSET(0xCE32650)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xCE32670)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0xCE32630)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_GET_HASREMAININGLAYERTOCLEAR_OFFSET UNITYSDK_OFFSET(0xCE326B0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0xCE2DA60)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_GET_LAYERSTOCLEAR_OFFSET UNITYSDK_OFFSET(0xCE32690)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_ONLAYERCLEARED_OFFSET UNITYSDK_OFFSET(0xCE31FB0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_RESETANDINVOKECALLBACK_OFFSET UNITYSDK_OFFSET(0xCE2E680)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_RESET_OFFSET UNITYSDK_OFFSET(0xCE2FB60)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_SET_ACTION_OFFSET UNITYSDK_OFFSET(0xCE32660)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_SET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xCE32680)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_SET_HANDLE_OFFSET UNITYSDK_OFFSET(0xCE32640)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_SET_LAYERSTOCLEAR_OFFSET UNITYSDK_OFFSET(0xCE326A0)
#define MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xCE32750)

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int LCAvatarAbilitySystem_AttemptedAction_TypeDefinitionIndex = 16443;

	class LCAvatarAbilitySystem_AttemptedAction : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* _Callback_k__BackingField; // 0x10
		::System::Func_1<::System::Boolean>* _Action_k__BackingField; // 0x18
		::Il2CppArray<::System::Boolean>* _onLayerClearedGuards; // 0x20
		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer>* _LayersToClear_k__BackingField; // 0x28
		::System::Int32 _index; // 0x30
		::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem_AttemptedActionHandle _Handle_k__BackingField; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem_AttemptedActionHandle get_Handle()
		{
			return ((::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem_AttemptedActionHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_GET_HANDLE_OFFSET))(this);
		}

		::System::Void set_Handle(::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem_AttemptedActionHandle E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem_AttemptedActionHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_SET_HANDLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Func_1<::System::Boolean>* get_Action()
		{
			return ((::System::Func_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_GET_ACTION_OFFSET))(this);
		}

		::System::Void set_Action(::System::Func_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_SET_ACTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_GET_CALLBACK_OFFSET))(this);
		}

		::System::Void set_Callback(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_SET_CALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer>* get_LayersToClear()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_GET_LAYERSTOCLEAR_OFFSET))(this);
		}

		::System::Void set_LayersToClear(::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_SET_LAYERSTOCLEAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsRunning()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_GET_ISRUNNING_OFFSET))(this);
		}

		::System::Boolean get_HasRemainingLayerToClear()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_GET_HASREMAININGLAYERTOCLEAR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_RESET_OFFSET))(this);
		}

		::System::Void Execute(::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* EB95363A2021C835)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_EXECUTE_OFFSET))(this, EB95363A2021C835);
		}

		::System::Void OnLayerCleared(::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* EB95363A2021C835, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer B85D74BA09C7BCB4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_ONLAYERCLEARED_OFFSET))(this, EB95363A2021C835, B85D74BA09C7BCB4);
		}

		::System::Void ResetAndInvokeCallback(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYABILITIES_LCAVATARABILITYSYSTEM_ATTEMPTEDACTION_RESETANDINVOKECALLBACK_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
