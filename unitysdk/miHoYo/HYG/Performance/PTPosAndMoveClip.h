#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Performance/PTPosMoveApplyMode.h"
#include "unitysdk/miHoYo/HYG/Performance/PTPosMoveLockAxis.h"
#include "unitysdk/miHoYo/HYG/Performance/PTPosMoveRotationMode.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine::Splines { class Spline; }
namespace miHoYo::HYG::Performance { class HookWithDurationTime; }

#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_APPLYDIRECTTRANSFORMAT_OFFSET UNITYSDK_OFFSET(0xB27D1B0)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_APPLYINSTANTPOSE_OFFSET UNITYSDK_OFFSET(0xB27EE60)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_APPLYLOCKAXIS_OFFSET UNITYSDK_OFFSET(0xB27F860)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_CONVERTSLOWWALK_OFFSET UNITYSDK_OFFSET(0xB2813A0)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_DISABLEMDBFORSNAP_OFFSET UNITYSDK_OFFSET(0xB27C210)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_ENSURERUNTIMECONTAINERS_OFFSET UNITYSDK_OFFSET(0xB27C830)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_FILLREALPATH_OFFSET UNITYSDK_OFFSET(0xB27CBF0)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_HASLCMOVECOMPONENT_OFFSET UNITYSDK_OFFSET(0xB27C970)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB27F360)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_ONBACKWALKMOVEFINISH_OFFSET UNITYSDK_OFFSET(0xB280AC0)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xB27BA90)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_ONDESERIALIZEMETHOD_OFFSET UNITYSDK_OFFSET(0xB2809F0)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_REBUILDSPLINE_OFFSET UNITYSDK_OFFSET(0xB27CFD0)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_REENABLEMDBNEXTFRAME_OFFSET UNITYSDK_OFFSET(0xB27D6D0)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_RUNTIMEAGENTTICK_OFFSET UNITYSDK_OFFSET(0xB27F580)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_SKIPDIRECTTRANSFORMMOVE_OFFSET UNITYSDK_OFFSET(0xB27DA20)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_SKIPNAVIGATIONMOVE_OFFSET UNITYSDK_OFFSET(0xB27EB70)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xB27E820)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_STARTBACKWALKMOVE_OFFSET UNITYSDK_OFFSET(0xB27DE30)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_STARTDIRECTTRANSFORMMOVE_OFFSET UNITYSDK_OFFSET(0xB27C420)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_STARTNAVIGATIONMOVE_OFFSET UNITYSDK_OFFSET(0xB280DF0)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_START_OFFSET UNITYSDK_OFFSET(0xB280B80)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_SYNCROTATIONOFFSETCOUNT_OFFSET UNITYSDK_OFFSET(0xB27BDE0)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_TRYGETDIRECTROTATION_OFFSET UNITYSDK_OFFSET(0xB27E100)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_TRYGETINSTANTPOSEWORLDROTATION_OFFSET UNITYSDK_OFFSET(0xB27C020)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xB2811F0)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2809E0)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xB27BA80)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xB27DE20)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xB281390)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTPosAndMoveClip_TypeDefinitionIndex = 6855;

	class PTPosAndMoveClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		// static const ::System::String* _fadeLayerName; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* rotationOffsetList; // 0x28
		::UnityEngine::Splines::Spline* runtimeSpline; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* runtimeWorldPath; // 0x38
		::miHoYo::HYG::Performance::HookWithDurationTime* actionTime; // 0x40
		::System::Action* _cachedRuntimeAgent; // 0x48
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* posList; // 0x50
		::UnityEngine::AnimationCurve* pathProgressCurve; // 0x58
		::System::Single _agentDuration; // 0x60
		::miHoYo::HYG::Entities::NewMoveCmdType moveType; // 0x64
		::miHoYo::HYG::Entities::Entity runtimeActor; // 0x68
		::miHoYo::HYG::Performance::PTPosMoveLockAxis lockAxis; // 0x78
		::miHoYo::HYG::Performance::PTPosMoveApplyMode applyMode; // 0x7C
		::System::Single _agentElapsed; // 0x80
		::System::Boolean rotationOffsetInterpolate; // 0x84
		::System::Boolean ignoreTerrainFix; // 0x85
		::System::Boolean _actorHasLCMove; // 0x86
		::System::Boolean disableMDBOnSnap; // 0x87
		::UnityEngine::Quaternion _initialRotation; // 0x88
		::miHoYo::HYG::Performance::PTPosMoveRotationMode rotationMode; // 0x98
		::System::Boolean backWalkUseRootMotion; // 0x9C
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 outDirection; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET))(this);
		}

		::System::Void OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_ONCLEANUP_OFFSET))(this);
		}

		::System::Void SyncRotationOffsetCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_SYNCROTATIONOFFSETCOUNT_OFFSET))(this);
		}

		static ::System::Boolean TryGetInstantPoseWorldRotation(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* E8A5CDB1B3950476, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_TRYGETINSTANTPOSEWORLDROTATION_OFFSET))(E8A5CDB1B3950476, B2FCE2F5AE4B192B);
		}

		::System::Void DisableMDBForSnap(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_DISABLEMDBFORSNAP_OFFSET))(this, B8D7E741561234D3);
		}

		::System::Void StartDirectTransformMove(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_STARTDIRECTTRANSFORMMOVE_OFFSET))(this, B8D7E741561234D3);
		}

		::System::Void SkipDirectTransformMove(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_SKIPDIRECTTRANSFORMMOVE_OFFSET))(this, B8D7E741561234D3);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void StartBackWalkMove(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_STARTBACKWALKMOVE_OFFSET))(this, B8D7E741561234D3, F3750C4E81B54C2E);
		}

		::System::Void ApplyDirectTransformAt(::System::Single F32B5A696E754341, ::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* E8A5CDB1B3950476, ::UnityEngine::Splines::Spline* F9BABE32FF859ED8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Splines::Spline*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_APPLYDIRECTTRANSFORMAT_OFFSET))(this, F32B5A696E754341, B8D7E741561234D3, E8A5CDB1B3950476, F9BABE32FF859ED8);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_SKIP_OFFSET))(this);
		}

		::System::Void ReEnableMDBNextFrame(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_REENABLEMDBNEXTFRAME_OFFSET))(this, B8D7E741561234D3);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RuntimeAgentTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_RUNTIMEAGENTTICK_OFFSET))(this);
		}

		static ::UnityEngine::Quaternion ApplyLockAxis(::UnityEngine::Quaternion AA64724B34854E61, ::UnityEngine::Quaternion AB765F4358E960D5, ::miHoYo::HYG::Performance::PTPosMoveLockAxis BF6FC0FC00D47679)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, ::miHoYo::HYG::Performance::PTPosMoveLockAxis))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_APPLYLOCKAXIS_OFFSET))(AA64724B34854E61, AB765F4358E960D5, BF6FC0FC00D47679);
		}

		::System::Void SkipNavigationMove(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_SKIPNAVIGATIONMOVE_OFFSET))(this, B8D7E741561234D3);
		}

		::System::Boolean TryGetDirectRotation(::System::Single F1ECC17B49685D93, ::UnityEngine::Vector3 FAB81EFAC1901F98, ::UnityEngine::Vector3 AD540542C174A758, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B, ::System::Int32 A67232724555C781, ::UnityEngine::Quaternion B453A1D9817F0C5A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion&, ::System::Int32, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_TRYGETDIRECTROTATION_OFFSET))(this, F1ECC17B49685D93, FAB81EFAC1901F98, AD540542C174A758, B2FCE2F5AE4B192B, A67232724555C781, B453A1D9817F0C5A);
		}

		::System::Void EnsureRuntimeContainers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_ENSURERUNTIMECONTAINERS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnDeserializeMethod(::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_ONDESERIALIZEMETHOD_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void OnBackWalkMoveFinish(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_ONBACKWALKMOVEFINISH_OFFSET))(this, B43ACA30C7AD4716);
		}

		static ::System::Void FillRealPath(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* AC12D7755D386CF2, ::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FE7F9CE31AD4D9BF)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_FILLREALPATH_OFFSET))(AC12D7755D386CF2, AF78CCBDE604A425, F4C7D247EFCF8BA4, FE7F9CE31AD4D9BF);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_START_OFFSET))(this);
		}

		static ::System::Void RebuildSpline(::UnityEngine::Splines::Spline* F9BABE32FF859ED8, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B5BA48844D79F576)
		{
			return ((::System::Void(*)(::UnityEngine::Splines::Spline*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_REBUILDSPLINE_OFFSET))(F9BABE32FF859ED8, B5BA48844D79F576);
		}

		::System::Void ApplyInstantPose(::miHoYo::HYG::Entities::Entity B8D7E741561234D3, ::UnityEngine::Vector3 E8920379F5589FA7, ::UnityEngine::Quaternion ABD1C1CF69E6B929)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_APPLYINSTANTPOSE_OFFSET))(this, B8D7E741561234D3, E8920379F5589FA7, ABD1C1CF69E6B929);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::NewMoveCmdType ConvertSlowWalk(::miHoYo::HYG::Entities::NewMoveCmdType B2ECA0BC359AF497)
		{
			return ((::miHoYo::HYG::Entities::NewMoveCmdType(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_CONVERTSLOWWALK_OFFSET))(this, B2ECA0BC359AF497);
		}

		::System::Void StartNavigationMove(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_STARTNAVIGATIONMOVE_OFFSET))(this, B8D7E741561234D3);
		}

		static ::System::Boolean HasLCMoveComponent(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_HASLCMOVECOMPONENT_OFFSET))(B8D7E741561234D3);
		}
	};
}
