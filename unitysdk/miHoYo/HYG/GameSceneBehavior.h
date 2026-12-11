#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameSceneComponent_CanModAllInScene.h"
#include "unitysdk/miHoYo/HYG/GameSceneTimerEventResult.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_GAMESCENEBEHAVIOR_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xD4DADB0)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xD4DACC0)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR_GET_ISALIVE_OFFSET UNITYSDK_OFFSET(0xD4DADA0)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR_MIHOYO_HYG_IGAMESCENELIFECYCLE_ACTIVATE_OFFSET UNITYSDK_OFFSET(0xD4DAE50)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR_MIHOYO_HYG_IGAMESCENELIFECYCLE_DEACTIVATE_OFFSET UNITYSDK_OFFSET(0xD4DB280)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR_MIHOYO_HYG_IGAMESCENELIFECYCLE_DESTROY_OFFSET UNITYSDK_OFFSET(0xD4DB330)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR_MIHOYO_HYG_IGAMESCENELIFECYCLE_INIT_OFFSET UNITYSDK_OFFSET(0xD4DACD0)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0xD4DAFB0)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR_ONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xD4DB100)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD4DAF10)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR_ONINIT_OFFSET UNITYSDK_OFFSET(0xD4DAB80)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR_POSTFRAMEEVENT_OFFSET UNITYSDK_OFFSET(0xD4DB1A0)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR_POSTTIMEREVENT_OFFSET UNITYSDK_OFFSET(0xD4DAA90)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR_RESETONLIGHTRECONNECTION_OFFSET UNITYSDK_OFFSET(0xD4DAC20)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR_RESUMEONLIGHTRECONNECTION_OFFSET UNITYSDK_OFFSET(0xD4DB050)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xD4DAD90)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR_SET_ISALIVE_OFFSET UNITYSDK_OFFSET(0xD4DB0F0)
#define MIHOYO_HYG_GAMESCENEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD4DAA80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneBehavior_TypeDefinitionIndex = 18816;

	class GameSceneBehavior : public ::miHoYo::HYG::GameSceneComponent_CanModAllInScene
	{
	public:
		::System::Boolean _IsAlive_k__BackingField; // 0x18
		::System::Boolean _IsActive_k__BackingField; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void PostTimerEvent(::System::Single AFD5C6E23FE127FA, ::System::Action_1<::miHoYo::HYG::GameSceneTimerEventResult>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action_1<::miHoYo::HYG::GameSceneTimerEventResult>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_POSTTIMEREVENT_OFFSET))(this, AFD5C6E23FE127FA, B3D271288425E9AB);
		}

		::System::Void OnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_ONINIT_OFFSET))(this);
		}

		::System::Void ResetOnLightReconnection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_RESETONLIGHTRECONNECTION_OFFSET))(this);
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_IGameSceneLifecycle_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_MIHOYO_HYG_IGAMESCENELIFECYCLE_INIT_OFFSET))(this);
		}

		::System::Void set_IsActive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_SET_ISACTIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsAlive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_GET_ISALIVE_OFFSET))(this);
		}

		::System::Void ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_IGameSceneLifecycle_Activate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_MIHOYO_HYG_IGAMESCENELIFECYCLE_ACTIVATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_ONACTIVATE_OFFSET))(this);
		}

		::System::Void ResumeOnLightReconnection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_RESUMEONLIGHTRECONNECTION_OFFSET))(this);
		}

		::System::Void set_IsAlive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_SET_ISALIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_ONDEACTIVATE_OFFSET))(this);
		}

		::System::Void PostFrameEvent(::System::Int32 F0A5754B0371C936, ::System::Action_1<::miHoYo::HYG::GameSceneTimerEventResult>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::miHoYo::HYG::GameSceneTimerEventResult>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_POSTFRAMEEVENT_OFFSET))(this, F0A5754B0371C936, B3D271288425E9AB);
		}

		::System::Void miHoYo_HYG_IGameSceneLifecycle_Deactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_MIHOYO_HYG_IGAMESCENELIFECYCLE_DEACTIVATE_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_IGameSceneLifecycle_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEBEHAVIOR_MIHOYO_HYG_IGAMESCENELIFECYCLE_DESTROY_OFFSET))(this);
		}
	};
}
