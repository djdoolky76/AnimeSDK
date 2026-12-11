#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Tool/BasePoseSource.h"
#include "unitysdk/miHoYo/HYG/Tool/BoneChainCollectSettings.h"
#include "unitysdk/miHoYo/HYG/Tool/BoneSolverSettings.h"
#include "unitysdk/miHoYo/HYG/Tool/MovementSettings.h"
#include "unitysdk/miHoYo/HYG/Tool/SteerInputMode.h"
#include "unitysdk/miHoYo/HYG/Tool/TrajectoryBufferDriver_SolveTiming.h"
#include "unitysdk/miHoYo/HYG/Tool/TrajectoryBufferSettings.h"
#include "unitysdk/UnityEngine/Vector3.h"

class A8A4D0D4419280CF;
class B6FDF085F261E477;
class F9E72D3F10CF9D5A;
class FD32789109153AB0;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_AUTOCOLLECTBONES_OFFSET UNITYSDK_OFFSET(0xA1F4270)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_CLEARTRAIL_OFFSET UNITYSDK_OFFSET(0xA1F32D0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_CHAINKEYWORD_OFFSET UNITYSDK_OFFSET(0xA1F4210)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_CHAINLENGTH_OFFSET UNITYSDK_OFFSET(0xA1F4220)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_COLLECT_OFFSET UNITYSDK_OFFSET(0xA1F43F0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_CURRENTSPEED_OFFSET UNITYSDK_OFFSET(0xA1F4400)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_CURRENTYAWSPEED_OFFSET UNITYSDK_OFFSET(0xA1F38C0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_MAXTRAILPOINTS_OFFSET UNITYSDK_OFFSET(0xA1F2AB0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_MOVEMENT_OFFSET UNITYSDK_OFFSET(0xA1F38B0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_MOVEROOT_OFFSET UNITYSDK_OFFSET(0xA1F2A20)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_RECORDMINDISTANCE_OFFSET UNITYSDK_OFFSET(0xA1F3A30)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_SOLVEDBONES_OFFSET UNITYSDK_OFFSET(0xA1F43C0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_SOLVER_OFFSET UNITYSDK_OFFSET(0xA1F43E0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_SPACINGSCALE_OFFSET UNITYSDK_OFFSET(0xA1F2AA0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_TRAILPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0xA1F41E0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_TRAIL_OFFSET UNITYSDK_OFFSET(0xA1F4820)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA1F2280)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA1F4630)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_MARKSETTINGSDIRTY_OFFSET UNITYSDK_OFFSET(0xA1F2CD0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA1F44E0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xA1F3A40)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA1F4130)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_REFRESHTRAILCAPACITY_OFFSET UNITYSDK_OFFSET(0xA1F2B70)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_RESETALL_OFFSET UNITYSDK_OFFSET(0xA1F4420)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_RESTORERESTPOSE_OFFSET UNITYSDK_OFFSET(0xA1F3170)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_SETINPUT_OFFSET UNITYSDK_OFFSET(0xA1F38E0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_SET_CHAINKEYWORD_OFFSET UNITYSDK_OFFSET(0xA1F2D70)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_SET_RECORDMINDISTANCE_OFFSET UNITYSDK_OFFSET(0xA1F2B60)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_SET_SPACINGSCALE_OFFSET UNITYSDK_OFFSET(0xA1F44D0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_START_OFFSET UNITYSDK_OFFSET(0xA1F3220)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_SYNCSETTINGS_OFFSET UNITYSDK_OFFSET(0xA1F2760)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xA1F1BE0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_TICK_OFFSET UNITYSDK_OFFSET(0xA1F1AB0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_UPDATE_OFFSET UNITYSDK_OFFSET(0xA1F18C0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER__CCTOR_OFFSET UNITYSDK_OFFSET(0xA1F2AC0)
#define MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER__CTOR_OFFSET UNITYSDK_OFFSET(0xA1F2D80)

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int TrajectoryBufferDriver_TypeDefinitionIndex = 24163;

	class TrajectoryBufferDriver : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerRecordTrail()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(TrajectoryBufferDriver_TypeDefinitionIndex)->GetStaticField(0x72A0, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerTick()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(TrajectoryBufferDriver_TypeDefinitionIndex)->GetStaticField(0x72A8, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerSolveBones()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(TrajectoryBufferDriver_TypeDefinitionIndex)->GetStaticField(0x72B0, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerIntegrate()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(TrajectoryBufferDriver_TypeDefinitionIndex)->GetStaticField(0x72B8, 1);
		}
		// static const ::System::String* MarkerTickName; // 0x0
		// static const ::System::String* MarkerSolveBonesName; // 0x0
		// static const ::System::String* MarkerRecordTrailName; // 0x0
		::UnityEngine::Transform* chainRoot; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* bones; // 0x28
		::System::Boolean autoCollectOnAwake; // 0x30
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::Tool::BoneChainCollectSettings _collect; // 0x38
		::System::Boolean driveMovement; // 0x50
		::System::Byte _padding1[0x7];
		::UnityEngine::Transform* moveTarget; // 0x58
		::miHoYo::HYG::Tool::SteerInputMode inputMode; // 0x60
		::System::Single steerInput; // 0x64
		::System::Single pitchInput; // 0x68
		::System::Single keyboardAxisSpeed; // 0x6C
		::System::Single autoSinePeriod; // 0x70
		::System::Single autoSineAmplitude; // 0x74
		::miHoYo::HYG::Tool::MovementSettings _movement; // 0x78
		::miHoYo::HYG::Tool::TrajectoryBufferSettings _trail; // 0x9C
		::miHoYo::HYG::Tool::TrajectoryBufferDriver_SolveTiming solvePhase; // 0xA4
		::miHoYo::HYG::Tool::BasePoseSource basePoseSource; // 0xA8
		::miHoYo::HYG::Tool::BoneSolverSettings _solver; // 0xAC
		::System::Boolean drawTrailGizmo; // 0xBC
		::System::Boolean drawBoneGizmo; // 0xBD
		::System::Byte _padding2[0x2];
		::UnityEngine::Color trailColor; // 0xC0
		::UnityEngine::Color boneColor; // 0xD0
		::A8A4D0D4419280CF* _mover; // 0xE0
		::F9E72D3F10CF9D5A* _buffer; // 0xE8
		::B6FDF085F261E477* _solverImpl; // 0xF0
		::FD32789109153AB0* _input; // 0xF8
		::System::Boolean _initialized; // 0x100
		::System::Byte _padding3[0x3];
		::miHoYo::HYG::Tool::TrajectoryBufferDriver_SolveTiming _lastSolvePhase; // 0x104
		::miHoYo::HYG::Tool::BasePoseSource _lastBasePoseSource; // 0x108
		::System::Boolean _settingsDirty; // 0x10C
		::System::Byte _padding4[0x3];
		::System::Single _lastRecordDistance; // 0x110
		::System::Single _lastSpacingScale; // 0x114

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_UPDATE_OFFSET))(this);
		}

		::System::Void TickInternal(::System::Single BD42F009B59E4028)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_TICKINTERNAL_OFFSET))(this, BD42F009B59E4028);
		}

		::System::Single get_SpacingScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_SPACINGSCALE_OFFSET))(this);
		}

		::System::Int32 get_MaxTrailPoints()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_MAXTRAILPOINTS_OFFSET))(this);
		}

		::System::Void Tick(::System::Single BD42F009B59E4028)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_TICK_OFFSET))(this, BD42F009B59E4028);
		}

		::System::Void set_RecordMinDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_SET_RECORDMINDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RefreshTrailCapacity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_REFRESHTRAILCAPACITY_OFFSET))(this);
		}

		::System::Void MarkSettingsDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_MARKSETTINGSDIRTY_OFFSET))(this);
		}

		::System::Void set_ChainKeyword(::Il2CppArray<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_SET_CHAINKEYWORD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RestoreRestPose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_RESTORERESTPOSE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_START_OFFSET))(this);
		}

		::miHoYo::HYG::Tool::MovementSettings& get_Movement()
		{
			return ((::miHoYo::HYG::Tool::MovementSettings&(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_MOVEMENT_OFFSET))(this);
		}

		::UnityEngine::Transform* get_MoveRoot()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_MOVEROOT_OFFSET))(this);
		}

		::System::Single get_CurrentYawSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_CURRENTYAWSPEED_OFFSET))(this);
		}

		::System::Void SetInput(::System::Single B560F286EE3E305D, ::System::Single A296F6BD5C9D49EC, ::System::Single ACDAE0D9C7AC988A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_SETINPUT_OFFSET))(this, B560F286EE3E305D, A296F6BD5C9D49EC, ACDAE0D9C7AC988A);
		}

		::System::Single get_RecordMinDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_RECORDMINDISTANCE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_ONENABLE_OFFSET))(this);
		}

		::System::Int32 get_TrailPointCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_TRAILPOINTCOUNT_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* get_ChainKeyword()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_CHAINKEYWORD_OFFSET))(this);
		}

		::System::Single get_ChainLength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_CHAINLENGTH_OFFSET))(this);
		}

		::System::Void SyncSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_SYNCSETTINGS_OFFSET))(this);
		}

		::System::Boolean Initialize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_INITIALIZE_OFFSET))(this);
		}

		::System::Void AutoCollectBones()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_AUTOCOLLECTBONES_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Transform*>* get_SolvedBones()
		{
			return ((::Il2CppArray<::UnityEngine::Transform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_SOLVEDBONES_OFFSET))(this);
		}

		::miHoYo::HYG::Tool::BoneSolverSettings& get_Solver()
		{
			return ((::miHoYo::HYG::Tool::BoneSolverSettings&(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_SOLVER_OFFSET))(this);
		}

		::miHoYo::HYG::Tool::BoneChainCollectSettings& get_Collect()
		{
			return ((::miHoYo::HYG::Tool::BoneChainCollectSettings&(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_COLLECT_OFFSET))(this);
		}

		::System::Single get_CurrentSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_CURRENTSPEED_OFFSET))(this);
		}

		::System::Void ResetAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_RESETALL_OFFSET))(this);
		}

		::System::Void set_SpacingScale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_SET_SPACINGSCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_ONDISABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_LATEUPDATE_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector3>* get_Trail()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_GET_TRAIL_OFFSET))(this);
		}

		::System::Void ClearTrail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TOOL_TRAJECTORYBUFFERDRIVER_CLEARTRAIL_OFFSET))(this);
		}
	};
}
