#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

class EF37552F8BCFB51E;
namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::GameplayTasks { class GameplayTask; }

#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xB383E10)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_GENERATEGAMEPLAYTASKHANDLE_OFFSET UNITYSDK_OFFSET(0xB383E50)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_GETDEBUGDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xB3834F0)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xB383BC0)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_GET_SCENE_OFFSET UNITYSDK_OFFSET(0xB383C90)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_GET_SHOULDBROADCASTEVENT_OFFSET UNITYSDK_OFFSET(0xB3836F0)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB383700)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_CANACTIVATETASK_OFFSET UNITYSDK_OFFSET(0xB383BF0)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB383A80)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_ONGAMEPLAYTASKACTIVATED_OFFSET UNITYSDK_OFFSET(0xB383FA0)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_ONGAMEPLAYTASKBECOMEDIRTYFORREPLICATION_OFFSET UNITYSDK_OFFSET(0xB383B20)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_ONGAMEPLAYTASKDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xB3839E0)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_ONGAMEPLAYTASKINITIALIZED_OFFSET UNITYSDK_OFFSET(0xB383F00)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_ONTOOLCHANGE_OFFSET UNITYSDK_OFFSET(0xB383D70)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_ONTOOLFAIL_OFFSET UNITYSDK_OFFSET(0xB383CD0)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_TRYGETGAMEPLAYTASK_OFFSET UNITYSDK_OFFSET(0xB383590)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3836C0)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB383CC0)
#define MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB3839D0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int DoSwitchToolTaskNode_TypeDefinitionIndex = 7279;

	class DoSwitchToolTaskNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::EF37552F8BCFB51E* _equipToolTask; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* toolConfigIdVar; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* B9EEC621389E6934)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE__CTOR_OFFSET))(this, A49D34EC4D431153, B9EEC621389E6934);
		}

		::System::String* GetDebugDescription()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_GETDEBUGDESCRIPTION_OFFSET))(this);
		}

		::System::Boolean TryGetGameplayTask(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayTasks::GameplayTask*& E97321418604C9E7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTask*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_TRYGETGAMEPLAYTASK_OFFSET))(this, E60C781D5FF2FD9B, E97321418604C9E7);
		}

		::System::Boolean get_ShouldBroadcastEvent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_GET_SHOULDBROADCASTEVENT_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnGameplayTaskDeactivated(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_ONGAMEPLAYTASKDEACTIVATED_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnGameplayTaskBecomeDirtyForReplication(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_ONGAMEPLAYTASKBECOMEDIRTYFORREPLICATION_OFFSET))(this, E97321418604C9E7);
		}

		::miHoYo::HYG::Entities::Entity get_OwnerEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_GET_OWNERENTITY_OFFSET))(this);
		}

		::System::Boolean miHoYo_HYG_GameplayTasks_IGameplayTaskOwner_get_CanActivateTask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_MIHOYO_HYG_GAMEPLAYTASKS_IGAMEPLAYTASKOWNER_GET_CANACTIVATETASK_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneAccessor get_Scene()
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_GET_SCENE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnToolFail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_ONTOOLFAIL_OFFSET))(this);
		}

		::System::Void OnToolChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_ONTOOLCHANGE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_FINALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTasks::GameplayTaskHandle GenerateGameplayTaskHandle(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::miHoYo::HYG::GameplayTasks::GameplayTaskHandle(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_GENERATEGAMEPLAYTASKHANDLE_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void OnGameplayTaskInitialized(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_ONGAMEPLAYTASKINITIALIZED_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void OnGameplayTaskActivated(::miHoYo::HYG::GameplayTasks::GameplayTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DOSWITCHTOOLTASKNODE_ONGAMEPLAYTASKACTIVATED_OFFSET))(this, E97321418604C9E7);
		}
	};
}
