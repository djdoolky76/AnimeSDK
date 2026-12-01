#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/RaycastCommand.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/JFOCBOFPCFA.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KMEPELMPNIJ;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class PerceptionRuntime3DSubSystem; }
namespace MoleMole::Battle { class PerceptionRuntime3DSubSystem_Realtime3DInstance; }
namespace MoleMole::Battle { class PerceptionRuntime3DSubSystem_Realtime3DRange; }
namespace MoleMole::Config { class PerceptionSenseConfig; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }

#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ADDORUPDATERESULT_OFFSET UNITYSDK_OFFSET(0x15EF3AB0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_BEGINUPDATE_OFFSET UNITYSDK_OFFSET(0x15EEC8A0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_CLEAR_OFFSET UNITYSDK_OFFSET(0x15EF15A0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_COMPLETEUPDATE_OFFSET UNITYSDK_OFFSET(0x15EED6B0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_CULLINSTANCE_OFFSET UNITYSDK_OFFSET(0x15EEDE30)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_DISPOSEBUFFERS_OFFSET UNITYSDK_OFFSET(0x15EF1990)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_DISPOSEGROUNDPROJECTIONBUFFERS_OFFSET UNITYSDK_OFFSET(0x15EF1CB0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_DISPOSEMIXEDBUFFERS_OFFSET UNITYSDK_OFFSET(0x15EF1C10)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_DISPOSEOBSTACLEBUFFERS_OFFSET UNITYSDK_OFFSET(0x15EF1B80)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ENSUREBUFFERS_OFFSET UNITYSDK_OFFSET(0x15EEF5C0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ENSUREGROUNDPROJECTIONBUFFERS_OFFSET UNITYSDK_OFFSET(0x15EEF880)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_FILLCOMMANDS_OFFSET UNITYSDK_OFFSET(0x15EEFD60)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_FILLGROUNDPROJECTIONCOMMANDS_OFFSET UNITYSDK_OFFSET(0x15EEFA20)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_GETMESHANGLESTEPINDEG_OFFSET UNITYSDK_OFFSET(0x15EF3190)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_GETOBSTACLEVISIBLEDISTANCE_OFFSET UNITYSDK_OFFSET(0x15EF4690)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_GETPLANARFORWARD_OFFSET UNITYSDK_OFFSET(0x15EEE2C0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_GETRAYDIRECTION_OFFSET UNITYSDK_OFFSET(0x15EF1D50)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_GETTARGETPLANARSQDISTANCE_OFFSET UNITYSDK_OFFSET(0x15EF3D70)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_GET_ACTIVEINSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0x15EEBA80)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_GET_CANRELEASE_OFFSET UNITYSDK_OFFSET(0x15EEBAA0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_GET_UPDATEDTHISFRAME_OFFSET UNITYSDK_OFFSET(0x15EEBA60)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_HASPOTENTIALTARGET_OFFSET UNITYSDK_OFFSET(0x15EEE370)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_HASSENSORTRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x15EF38D0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ISHANDLEVALID_OFFSET UNITYSDK_OFFSET(0x15EEC5C0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ISPOSITIONVISIBLEINRANGE_OFFSET UNITYSDK_OFFSET(0x15EF1310)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ISPOSITIONVISIBLE_OFFSET UNITYSDK_OFFSET(0x15EF0FA0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ISREALTIMETARGETVALIDCACHEDFORSCAN_OFFSET UNITYSDK_OFFSET(0x15EF39D0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ISWITHINCAMERADETECTIONBOUNDS_OFFSET UNITYSDK_OFFSET(0x15EEDFC0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ISWITHINCONTROLDISTANCE_OFFSET UNITYSDK_OFFSET(0x15EEDD90)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_MARKSCANCOMPLETED_OFFSET UNITYSDK_OFFSET(0x15EF33C0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_PREPAREGROUNDPROJECTIONSAMPLES_OFFSET UNITYSDK_OFFSET(0x15EEE7C0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_PROCESSCOMPLETEDRESULTS_OFFSET UNITYSDK_OFFSET(0x15EEEC50)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_PROCESSGROUNDPROJECTIONRESULTS_OFFSET UNITYSDK_OFFSET(0x15EF25F0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_PROCESSMIXEDRAYRESULTS_OFFSET UNITYSDK_OFFSET(0x15EF40C0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_PROCESSPROXIMITYRESULTS_OFFSET UNITYSDK_OFFSET(0x15EF22E0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_PROCESSRANGERESULTS_OFFSET UNITYSDK_OFFSET(0x15EF3040)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_SETENABLED_OFFSET UNITYSDK_OFFSET(0x15EEC280)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_SETRANGEENABLED_OFFSET UNITYSDK_OFFSET(0x15EEC360)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_SETVISIONEFFECTENABLED_OFFSET UNITYSDK_OFFSET(0x15EEC450)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_SET_ACTIVEINSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0x15EEBA90)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_SET_UPDATEDTHISFRAME_OFFSET UNITYSDK_OFFSET(0x15EEBA70)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_SHOULDSCHEDULESCAN_OFFSET UNITYSDK_OFFSET(0x15EEE1F0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_START_OFFSET UNITYSDK_OFFSET(0x15EEBCB0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_STOP_OFFSET UNITYSDK_OFFSET(0x15EEBFF0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_SWAPRESULT_OFFSET UNITYSDK_OFFSET(0x15EF48D0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_TRYGETCONTROLPOSITION_OFFSET UNITYSDK_OFFSET(0x15EEDC40)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_TRYGETEVENTSTATE_OFFSET UNITYSDK_OFFSET(0x15EF0D00)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_TRYGETINSTANCE_OFFSET UNITYSDK_OFFSET(0x15EEC1A0)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_TRYGETRESULT_OFFSET UNITYSDK_OFFSET(0x15EF0E00)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_TRYUPDATECAMERAFRUSTUM_OFFSET UNITYSDK_OFFSET(0x15EED890)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_UPDATESENSORTRANSFORMMOTIONSTATE_OFFSET UNITYSDK_OFFSET(0x15EF3530)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_UPDATETICKSTATE_OFFSET UNITYSDK_OFFSET(0x15EEDF10)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0x15EEC640)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_WRITEMIXEDCOMMAND_OFFSET UNITYSDK_OFFSET(0x15EF1E80)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_WRITEOBSTACLECOMMAND_OFFSET UNITYSDK_OFFSET(0x15EF2070)
#define MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND__CTOR_OFFSET UNITYSDK_OFFSET(0x15EEBB00)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int PerceptionRuntime3DSubSystem_Realtime3DPerceptionBackend_TypeDefinitionIndex = 86506;

	class PerceptionRuntime3DSubSystem_Realtime3DPerceptionBackend : public ::System::Object
	{
	public:
		// static const ::System::Single MovingScanInterval; // 0x0
		// static const ::System::Single IdleScanInterval; // 0x0
		// static const ::System::Single MoveEnterThresholdSq; // 0x0
		// static const ::System::Single RotateEnterThresholdCos; // 0x0
		// static const ::System::Single MoveExitThresholdSq; // 0x0
		// static const ::System::Single RotateExitThresholdCos; // 0x0
		// static const ::System::Single TransformStableDuration; // 0x0
		// static const ::System::Single CenterMeshAngleStepInDeg; // 0x0
		// static const ::System::Single PeripheralMeshAngleStepInDeg; // 0x0
		// static const ::System::Single CenterDetailViewportRadiusSq; // 0x0
		// static const ::System::Single GroundProjectionRadialStep; // 0x0
		// static const ::System::Int32 MaxGroundProjectionRadialSegments = 0x8; // 0x0
		// static const ::System::Int32 GroundProjectionHitCapacity = 0x20; // 0x0
		// static const ::System::Single FullCircleHalfAngleInDeg; // 0x0
		::UnityEngine::Camera* _mainCamera; // 0x10
		::Il2CppArray<::UnityEngine::Plane>* _cameraFrustumPlanes; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* _instances; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* _targetDistanceCache; // 0x28
		::MoleMole::Battle::PerceptionRuntime3DSubSystem* _owner; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>* _targetValidityCache; // 0x38
		::KMEPELMPNIJ* _sensorDrawer; // 0x40
		::Unity::Collections::NativeArray_1<::UnityEngine::RaycastHit> _obstacleHits; // 0x48
		::System::Byte _padding0[0x8];
		::Unity::Jobs::JobHandle _raycastJobHandle; // 0x58
		::Unity::Collections::NativeArray_1<::UnityEngine::RaycastCommand> _obstacleCommands; // 0x68
		::System::Byte _padding1[0x8];
		::System::Int32 _obstacleCommandCapacity; // 0x78
		::System::Single _deltaTime; // 0x7C
		::System::Int32 _freeHead; // 0x80
		::System::Boolean _UpdatedThisFrame_k__BackingField; // 0x84
		::System::Boolean _jobDispatched; // 0x85
		::System::Byte _padding2[0x2];
		::System::Int32 _mixedCommandCapacity; // 0x88
		::System::Byte _padding3[0x4];
		::Unity::Collections::NativeArray_1<::UnityEngine::RaycastCommand> _groundProjectionCommands; // 0x90
		::System::Byte _padding4[0x8];
		::System::Int32 _ActiveInstanceCount_k__BackingField; // 0xA0
		::System::Int32 _groundProjectionCommandCapacity; // 0xA4
		::Unity::Collections::NativeArray_1<::UnityEngine::RaycastHit> _mixedHits; // 0xA8
		::System::Byte _padding5[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::RaycastHit> _groundProjectionHits; // 0xB8
		::System::Byte _padding6[0x8];
		::Unity::Collections::NativeArray_1<::UnityEngine::RaycastCommand> _mixedCommands; // 0xC8

		::System::Void _ctor(::MoleMole::Battle::PerceptionRuntime3DSubSystem* owner)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::PerceptionRuntime3DSubSystem*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND__CTOR_OFFSET))(this, owner);
		}

		::System::Boolean get_UpdatedThisFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_GET_UPDATEDTHISFRAME_OFFSET))(this);
		}

		::System::Void set_UpdatedThisFrame(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_SET_UPDATEDTHISFRAME_OFFSET))(this, value);
		}

		::System::Int32 get_ActiveInstanceCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_GET_ACTIVEINSTANCECOUNT_OFFSET))(this);
		}

		::System::Void set_ActiveInstanceCount(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_SET_ACTIVEINSTANCECOUNT_OFFSET))(this, value);
		}

		::System::Boolean get_CanRelease()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_GET_CANRELEASE_OFFSET))(this);
		}

		::JFOCBOFPCFA Start(::MoleMole::Config::PerceptionSenseConfig* config, ::UnityEngine::Vector3 position, ::UnityEngine::Vector3 forward, ::MoleMole::EntityHandle owner)
		{
			return ((::JFOCBOFPCFA(*)(::PVOID, ::MoleMole::Config::PerceptionSenseConfig*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_START_OFFSET))(this, config, position, forward, owner);
		}

		::System::Void Stop(::JFOCBOFPCFA handle)
		{
			return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_STOP_OFFSET))(this, handle);
		}

		::System::Void SetEnabled(::JFOCBOFPCFA handle, ::System::Boolean enabled)
		{
			return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_SETENABLED_OFFSET))(this, handle, enabled);
		}

		::System::Boolean SetRangeEnabled(::JFOCBOFPCFA handle, ::System::Int32 rangeIndex, ::System::Boolean enabled)
		{
			return ((::System::Boolean(*)(::PVOID, ::JFOCBOFPCFA, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_SETRANGEENABLED_OFFSET))(this, handle, rangeIndex, enabled);
		}

		::System::Boolean SetVisionEffectEnabled(::JFOCBOFPCFA handle, ::System::Int32 rangeIndex, ::System::Boolean enabled)
		{
			return ((::System::Boolean(*)(::PVOID, ::JFOCBOFPCFA, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_SETVISIONEFFECTENABLED_OFFSET))(this, handle, rangeIndex, enabled);
		}

		::System::Boolean IsHandleValid(::JFOCBOFPCFA handle)
		{
			return ((::System::Boolean(*)(::PVOID, ::JFOCBOFPCFA))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ISHANDLEVALID_OFFSET))(this, handle);
		}

		::System::Void UpdateTransform(::JFOCBOFPCFA handle, ::NPMDJLIFFLE* modelComponent)
		{
			return ((::System::Void(*)(::PVOID, ::JFOCBOFPCFA, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_UPDATETRANSFORM_OFFSET))(this, handle, modelComponent);
		}

		::System::Void BeginUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_BEGINUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void CompleteUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_COMPLETEUPDATE_OFFSET))(this);
		}

		::System::Boolean TryGetEventState(::JFOCBOFPCFA handle, ::System::Boolean& enabled, ::System::Boolean& tickTriggered, ::System::Boolean& hasChanged, ::System::Int32& resultCount)
		{
			return ((::System::Boolean(*)(::PVOID, ::JFOCBOFPCFA, ::System::Boolean&, ::System::Boolean&, ::System::Boolean&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_TRYGETEVENTSTATE_OFFSET))(this, handle, enabled, tickTriggered, hasChanged, resultCount);
		}

		::System::Boolean TryGetResult(::JFOCBOFPCFA handle, ::System::Int32 resultIndex, ::System::UInt32& entityId, ::System::Single& sqDistance, ::System::Int32& sourceRangeIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::JFOCBOFPCFA, ::System::Int32, ::System::UInt32&, ::System::Single&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_TRYGETRESULT_OFFSET))(this, handle, resultIndex, entityId, sqDistance, sourceRangeIndex);
		}

		::System::Boolean IsPositionVisible(::JFOCBOFPCFA handle, ::UnityEngine::Vector3 targetPosition)
		{
			return ((::System::Boolean(*)(::PVOID, ::JFOCBOFPCFA, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ISPOSITIONVISIBLE_OFFSET))(this, handle, targetPosition);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_CLEAR_OFFSET))(this);
		}

		::System::Void EnsureBuffers(::System::Int32 obstacleCommandCount, ::System::Int32 mixedCommandCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ENSUREBUFFERS_OFFSET))(this, obstacleCommandCount, mixedCommandCount);
		}

		::System::Void DisposeBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_DISPOSEBUFFERS_OFFSET))(this);
		}

		::System::Void DisposeObstacleBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_DISPOSEOBSTACLEBUFFERS_OFFSET))(this);
		}

		::System::Void DisposeMixedBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_DISPOSEMIXEDBUFFERS_OFFSET))(this);
		}

		::System::Void EnsureGroundProjectionBuffers(::System::Int32 commandCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ENSUREGROUNDPROJECTIONBUFFERS_OFFSET))(this, commandCount);
		}

		::System::Void DisposeGroundProjectionBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_DISPOSEGROUNDPROJECTIONBUFFERS_OFFSET))(this);
		}

		::System::Void FillCommands()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_FILLCOMMANDS_OFFSET))(this);
		}

		::System::Void WriteObstacleCommand(::System::Int32 commandIndex, ::UnityEngine::Vector3 origin, ::UnityEngine::Vector3 direction, ::System::Single radius)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_WRITEOBSTACLECOMMAND_OFFSET))(this, commandIndex, origin, direction, radius);
		}

		::System::Void WriteMixedCommand(::System::Int32 commandIndex, ::UnityEngine::Vector3 origin, ::UnityEngine::Vector3 direction, ::System::Single radius)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_WRITEMIXEDCOMMAND_OFFSET))(this, commandIndex, origin, direction, radius);
		}

		::System::Void FillGroundProjectionCommands()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_FILLGROUNDPROJECTIONCOMMANDS_OFFSET))(this);
		}

		static ::System::Void PrepareGroundProjectionSamples(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DRange* range, ::System::Single forwardX, ::System::Single forwardZ)
		{
			return ((::System::Void(*)(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DRange*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_PREPAREGROUNDPROJECTIONSAMPLES_OFFSET))(instance, range, forwardX, forwardZ);
		}

		::System::Void ProcessCompletedResults()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_PROCESSCOMPLETEDRESULTS_OFFSET))(this);
		}

		::System::Boolean TryUpdateCameraFrustum()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_TRYUPDATECAMERAFRUSTUM_OFFSET))(this);
		}

		static ::System::Boolean TryGetControlPosition(::UnityEngine::Vector3& position)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_TRYGETCONTROLPOSITION_OFFSET))(position);
		}

		static ::System::Boolean IsWithinControlDistance(::UnityEngine::Vector3 sensorPosition, ::UnityEngine::Vector3 controlPosition, ::System::Single cullDistanceSq)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ISWITHINCONTROLDISTANCE_OFFSET))(sensorPosition, controlPosition, cullDistanceSq);
		}

		::System::Single GetMeshAngleStepInDeg(::UnityEngine::Vector3 worldPosition)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_GETMESHANGLESTEPINDEG_OFFSET))(this, worldPosition);
		}

		::System::Boolean IsWithinCameraDetectionBounds(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ISWITHINCAMERADETECTIONBOUNDS_OFFSET))(this, instance);
		}

		::System::Void CullInstance(::System::Int32 instanceIndex, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_CULLINSTANCE_OFFSET))(this, instanceIndex, instance);
		}

		static ::System::Boolean ShouldScheduleScan(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance, ::System::Single deltaTime)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_SHOULDSCHEDULESCAN_OFFSET))(instance, deltaTime);
		}

		static ::System::Boolean UpdateSensorTransformMotionState(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance, ::System::Single deltaTime)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_UPDATESENSORTRANSFORMMOTIONSTATE_OFFSET))(instance, deltaTime);
		}

		static ::System::Boolean HasSensorTransformChanged(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance, ::System::Single forwardX, ::System::Single forwardZ)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_HASSENSORTRANSFORMCHANGED_OFFSET))(instance, forwardX, forwardZ);
		}

		static ::System::Void MarkScanCompleted(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance)
		{
			return ((::System::Void(*)(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_MARKSCANCOMPLETED_OFFSET))(instance);
		}

		::System::Void ProcessProximityResults(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_PROCESSPROXIMITYRESULTS_OFFSET))(this, instance);
		}

		::System::Void ProcessGroundProjectionResults(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DRange* range, ::System::Int32 rangeIndex)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DRange*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_PROCESSGROUNDPROJECTIONRESULTS_OFFSET))(this, instance, range, rangeIndex);
		}

		::System::Void ProcessRangeResults(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DRange* range, ::System::Int32 rangeIndex)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DRange*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_PROCESSRANGERESULTS_OFFSET))(this, instance, range, rangeIndex);
		}

		::System::Single GetObstacleVisibleDistance(::System::Int32 commandIndex, ::System::Single radius)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_GETOBSTACLEVISIBLEDISTANCE_OFFSET))(this, commandIndex, radius);
		}

		::System::Single ProcessMixedRayResults(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance, ::System::Int32 commandIndex, ::System::Single radius, ::System::Int32 rangeIndex)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*, ::System::Int32, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_PROCESSMIXEDRAYRESULTS_OFFSET))(this, instance, commandIndex, radius, rangeIndex);
		}

		::System::Boolean IsRealtimeTargetValidCachedForScan(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance, ::System::UInt32 entityId)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ISREALTIMETARGETVALIDCACHEDFORSCAN_OFFSET))(this, instance, entityId);
		}

		::System::Single GetTargetPlanarSqDistance(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance, ::System::UInt32 entityId, ::UnityEngine::Vector3 fallbackPosition)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*, ::System::UInt32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_GETTARGETPLANARSQDISTANCE_OFFSET))(this, instance, entityId, fallbackPosition);
		}

		static ::System::Void GetPlanarForward(::UnityEngine::Vector3 forward, ::System::Single& forwardX, ::System::Single& forwardZ)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_GETPLANARFORWARD_OFFSET))(forward, forwardX, forwardZ);
		}

		static ::System::Boolean IsPositionVisibleInRange(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DRange* range, ::System::Single deltaX, ::System::Single deltaZ, ::System::Single distanceSq, ::System::Single forwardX, ::System::Single forwardZ)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DRange*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ISPOSITIONVISIBLEINRANGE_OFFSET))(range, deltaX, deltaZ, distanceSq, forwardX, forwardZ);
		}

		static ::System::Boolean HasPotentialTarget(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DRange* range)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DRange*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_HASPOTENTIALTARGET_OFFSET))(instance, range);
		}

		static ::UnityEngine::Vector3 GetRayDirection(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DRange* range, ::System::Int32 rayIndex, ::System::Single forwardX, ::System::Single forwardZ)
		{
			return ((::UnityEngine::Vector3(*)(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DRange*, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_GETRAYDIRECTION_OFFSET))(range, rayIndex, forwardX, forwardZ);
		}

		static ::System::Void AddOrUpdateResult(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance, ::System::UInt32 entityId, ::System::Single sqDistance, ::System::Int32 rangeIndex)
		{
			return ((::System::Void(*)(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*, ::System::UInt32, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_ADDORUPDATERESULT_OFFSET))(instance, entityId, sqDistance, rangeIndex);
		}

		static ::System::Void SwapResult(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance, ::System::Int32 lhs, ::System::Int32 rhs)
		{
			return ((::System::Void(*)(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_SWAPRESULT_OFFSET))(instance, lhs, rhs);
		}

		static ::System::Void UpdateTickState(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance* instance, ::System::Single deltaTime)
		{
			return ((::System::Void(*)(::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_UPDATETICKSTATE_OFFSET))(instance, deltaTime);
		}

		::System::Boolean TryGetInstance(::JFOCBOFPCFA handle, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*& instance)
		{
			return ((::System::Boolean(*)(::PVOID, ::JFOCBOFPCFA, ::MoleMole::Battle::PerceptionRuntime3DSubSystem_Realtime3DInstance*&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_PERCEPTIONRUNTIME3DSUBSYSTEM_REALTIME3DPERCEPTIONBACKEND_TRYGETINSTANCE_OFFSET))(this, handle, instance);
		}
	};
}
