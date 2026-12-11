#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskEndReason.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskLifecycleState.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskResult.h"

class A1341A9895163BB5;
class FA45477A65D656B2;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class LCMove; }

#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_CANSTOP_OFFSET UNITYSDK_OFFSET(0xA6E77F0)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_CLEARCALLBACKINTERNAL_OFFSET UNITYSDK_OFFSET(0xA6E7E90)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_END_OFFSET UNITYSDK_OFFSET(0xA6E7F50)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_ENSURERUNNING_OFFSET UNITYSDK_OFFSET(0xA6E7BD0)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_GETSTOPRESULT_OFFSET UNITYSDK_OFFSET(0xA6E82A0)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xA6E7F40)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xA6E80E0)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_ISLERPMOVE_OFFSET UNITYSDK_OFFSET(0xA6E8670)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_MOVEDATA_OFFSET UNITYSDK_OFFSET(0xA6E8340)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xA6E7730)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_STARTFRAME_OFFSET UNITYSDK_OFFSET(0xA6E7D30)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_STARTTIME_OFFSET UNITYSDK_OFFSET(0xA6E7700)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_STATE_OFFSET UNITYSDK_OFFSET(0xA6E7720)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_TASKID_OFFSET UNITYSDK_OFFSET(0xA6E80F0)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA6E7970)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_ONENDING_OFFSET UNITYSDK_OFFSET(0xA6E7DE0)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_PROCESSROTATIONCORE_OFFSET UNITYSDK_OFFSET(0xA6E7C80)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_PROCESSROTATION_OFFSET UNITYSDK_OFFSET(0xA6E8100)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_PROCESSVELOCITYCORE_OFFSET UNITYSDK_OFFSET(0xA6E7890)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_PROCESSVELOCITY_OFFSET UNITYSDK_OFFSET(0xA6E84D0)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_RESETCORE_OFFSET UNITYSDK_OFFSET(0xA6E7750)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_RESETINTERNAL_OFFSET UNITYSDK_OFFSET(0xA6E8360)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xA6E7F30)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_SET_STARTFRAME_OFFSET UNITYSDK_OFFSET(0xA6E7950)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_SET_STARTTIME_OFFSET UNITYSDK_OFFSET(0xA6E7960)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_SET_STATE_OFFSET UNITYSDK_OFFSET(0xA6E7940)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_SET_TASKID_OFFSET UNITYSDK_OFFSET(0xA6E7710)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_TRYGETCOMPLETIONRESULT_OFFSET UNITYSDK_OFFSET(0xA6E8680)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_UPDATETASKCORE_OFFSET UNITYSDK_OFFSET(0xA6E7D40)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE_UPDATETASK_OFFSET UNITYSDK_OFFSET(0xA6E7A50)
#define MIHOYO_HYG_ENTITIES_MOVETASKBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xA6E7E80)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveTaskBase_TypeDefinitionIndex = 25753;

	class MoveTaskBase : public ::System::Object
	{
	public:
		::FA45477A65D656B2* _Context_k__BackingField; // 0x10
		::System::Action_1<::System::Boolean>* _callback; // 0x18
		::System::Int32 _StartFrame_k__BackingField; // 0x20
		::System::Single _StartTime_k__BackingField; // 0x24
		::System::UInt64 _TaskId_k__BackingField; // 0x28
		::miHoYo::HYG::Entities::MoveTaskLifecycleState _State_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE__CTOR_OFFSET))(this);
		}

		::System::Single get_StartTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_STARTTIME_OFFSET))(this);
		}

		::System::Void set_TaskId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::MoveTaskLifecycleState get_State()
		{
			return ((::miHoYo::HYG::Entities::MoveTaskLifecycleState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_STATE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::LCMove* get_Owner()
		{
			return ((::miHoYo::HYG::Entities::LCMove*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_OWNER_OFFSET))(this);
		}

		::System::Void ResetCore()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_RESETCORE_OFFSET))(this);
		}

		::System::Boolean CanStop(::miHoYo::HYG::Entities::MoveTaskEndReason ABF0A19B81CAB3C5)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskEndReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_CANSTOP_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void ProcessVelocityCore(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_PROCESSVELOCITYCORE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void set_State(::miHoYo::HYG::Entities::MoveTaskLifecycleState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskLifecycleState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StartFrame(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_SET_STARTFRAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StartTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_SET_STARTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Initialize(::FA45477A65D656B2* EFF8DE3240CAF48C, ::System::Action_1<::System::Boolean>* B3D271288425E9AB, ::System::UInt64 E4E28AFF57F21B8A)
		{
			return ((::System::Void(*)(::PVOID, ::FA45477A65D656B2*, ::System::Action_1<::System::Boolean>*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_INITIALIZE_OFFSET))(this, EFF8DE3240CAF48C, B3D271288425E9AB, E4E28AFF57F21B8A);
		}

		::System::Void UpdateTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_UPDATETASK_OFFSET))(this);
		}

		::System::Void ProcessRotationCore(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_PROCESSROTATIONCORE_OFFSET))(this, E137857F053F828C);
		}

		::System::Boolean EnsureRunning(::System::String* AB15D141AA907F63)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_ENSURERUNNING_OFFSET))(this, AB15D141AA907F63);
		}

		::System::Int32 get_StartFrame()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_STARTFRAME_OFFSET))(this);
		}

		::System::Void UpdateTaskCore()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_UPDATETASKCORE_OFFSET))(this);
		}

		::System::Void OnEnding(::miHoYo::HYG::Entities::MoveTaskResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_ONENDING_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void ClearCallbackInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_CLEARCALLBACKINTERNAL_OFFSET))(this);
		}

		::System::Void set_Context(::FA45477A65D656B2* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FA45477A65D656B2*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_SET_CONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Action_1<::System::Boolean>* get_Callback()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_CALLBACK_OFFSET))(this);
		}

		::System::Void End(::miHoYo::HYG::Entities::MoveTaskResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_END_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::FA45477A65D656B2* get_Context()
		{
			return ((::FA45477A65D656B2*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_CONTEXT_OFFSET))(this);
		}

		::System::UInt64 get_TaskId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_TASKID_OFFSET))(this);
		}

		::System::Void ProcessRotation(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_PROCESSROTATION_OFFSET))(this, E137857F053F828C);
		}

		::miHoYo::HYG::Entities::MoveTaskResult GetStopResult(::miHoYo::HYG::Entities::MoveTaskEndReason ABF0A19B81CAB3C5)
		{
			return ((::miHoYo::HYG::Entities::MoveTaskResult(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskEndReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_GETSTOPRESULT_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::A1341A9895163BB5* get_MoveData()
		{
			return ((::A1341A9895163BB5*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_MOVEDATA_OFFSET))(this);
		}

		::System::Void ResetInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_RESETINTERNAL_OFFSET))(this);
		}

		::System::Void ProcessVelocity(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_PROCESSVELOCITY_OFFSET))(this, E137857F053F828C);
		}

		::System::Boolean get_IsLerpMove()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_GET_ISLERPMOVE_OFFSET))(this);
		}

		::System::Boolean TryGetCompletionResult(::miHoYo::HYG::Entities::MoveTaskResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKBASE_TRYGETCOMPLETIONRESULT_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
