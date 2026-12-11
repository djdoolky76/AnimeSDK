#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/StarSea/CarControllerNew_MovementMode.h"
#include "unitysdk/miHoYo/HYG/StarSea/CarControllerNew_MovementModel.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class CharacterController; }
namespace UnityEngine { class ControllerColliderHit; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::StarSea { class CarController; }

#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_APPLYGRAVITY_OFFSET UNITYSDK_OFFSET(0xD0DE440)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_APPLYMODELPOSE_OFFSET UNITYSDK_OFFSET(0xD0E0C50)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_APPLYMOVEMENTV2_OFFSET UNITYSDK_OFFSET(0xD0DD5B0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_AWAKE_OFFSET UNITYSDK_OFFSET(0xD0DE300)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_FLATTENXZ_OFFSET UNITYSDK_OFFSET(0xD0DCAA0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GETHORIZONTALSPEED_OFFSET UNITYSDK_OFFSET(0xD0DE7F0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GETMOVERATIO_OFFSET UNITYSDK_OFFSET(0xD0DC680)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_COLLIDERHITCOUNT_OFFSET UNITYSDK_OFFSET(0xD0DE570)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_CURSPEED_OFFSET UNITYSDK_OFFSET(0xD0DE950)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_GROUNDED_OFFSET UNITYSDK_OFFSET(0xD0DD170)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_IDLE_OFFSET UNITYSDK_OFFSET(0xD0DC480)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_INPUTDIRECTION_OFFSET UNITYSDK_OFFSET(0xD0DC7C0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_INPUTMAGNITUDE_OFFSET UNITYSDK_OFFSET(0xD0DC830)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_TARGETDIRECTION_OFFSET UNITYSDK_OFFSET(0xD0DD2E0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_TARGETSPEED_OFFSET UNITYSDK_OFFSET(0xD0DC410)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_WALLCOLLISION_OFFSET UNITYSDK_OFFSET(0xD0DC4C0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_MOVE_OFFSET UNITYSDK_OFFSET(0xD0DEB50)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_ONCONTROLLERCOLLIDERHIT_OFFSET UNITYSDK_OFFSET(0xD0DE960)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xD0DCBF0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_RESETMODELPOSITIONANDROTATION_OFFSET UNITYSDK_OFFSET(0xD0DBEE0)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_SETSUSPENSIONENABLED_OFFSET UNITYSDK_OFFSET(0xD0DC110)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_SET_COLLIDERHITCOUNT_OFFSET UNITYSDK_OFFSET(0xD0E1030)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_START_OFFSET UNITYSDK_OFFSET(0xD0DC840)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_TICK_OFFSET UNITYSDK_OFFSET(0xD0DFE50)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_UPDATEIDLEBOATWAVE_OFFSET UNITYSDK_OFFSET(0xD0DE580)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_UPDATESUSPENSION_OFFSET UNITYSDK_OFFSET(0xD0E0060)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_UPDATETIMEOUTS_OFFSET UNITYSDK_OFFSET(0xD0DD050)
#define MIHOYO_HYG_STARSEA_CARCONTROLLERNEW__CTOR_OFFSET UNITYSDK_OFFSET(0xD0DC2D0)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int CarControllerNew_TypeDefinitionIndex = 17255;

	class CarControllerNew : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::StarSea::CarControllerNew_MovementMode mode; // 0x20
		::System::Single MoveSpeed; // 0x24
		::System::Single SpeedChangeRate; // 0x28
		::System::Single Gravity; // 0x2C
		::System::Single FallTimeout; // 0x30
		::System::Single JumpHeight; // 0x34
		::System::Single GroundedOffset; // 0x38
		::System::Single GroundedRadius; // 0x3C
		::UnityEngine::LayerMask GroundLayers; // 0x40
		::System::Single wallCollisionAngleThreshold; // 0x44
		::System::Single wallCollisionDistanceThreshold; // 0x48
		::System::Single RotationSmoothTime; // 0x4C
		::System::Boolean CameraRelativeMovement; // 0x50
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::StarSea::CarControllerNew_MovementModel movementModel; // 0x54
		::System::Single mass; // 0x58
		::System::Single inputDeadzone; // 0x5C
		::System::Single maxAngularSpeed; // 0x60
		::System::Single angularAccel; // 0x64
		::System::Single angularDecel; // 0x68
		::System::Single angularBrakeDecel; // 0x6C
		::System::Single angularDamping; // 0x70
		::System::Single angularStopThreshold; // 0x74
		::System::Boolean invertSteerWhenReverse; // 0x78
		::System::Byte _padding1[0x3];
		::System::Single moveAccel; // 0x7C
		::System::Single moveDecel; // 0x80
		::System::Single moveBrakeDecel; // 0x84
		::System::Single moveDamping; // 0x88
		::System::Single moveStopThreshold; // 0x8C
		::System::Single turnMoveScale; // 0x90
		::System::Single wallBrakeDecel; // 0x94
		::System::Single _speed; // 0x98
		::System::Single _animationTurnInPlace; // 0x9C
		::System::Single _targetRotation; // 0xA0
		::System::Single _rotationVelocity; // 0xA4
		::System::Single _verticalVelocity; // 0xA8
		::System::Single _terminalVelocity; // 0xAC
		::System::Single _curAngularSpeed; // 0xB0
		::UnityEngine::Vector3 _lastMoveDir; // 0xB4
		::System::Single _curSpeed; // 0xC0
		::System::Single _jumpTimeoutDelta; // 0xC4
		::System::Single _fallTimeoutDelta; // 0xC8
		::System::Byte _padding2[0x4];
		::UnityEngine::CharacterController* _controller; // 0xD0
		::miHoYo::HYG::StarSea::CarController* _carController; // 0xD8
		::UnityEngine::Camera* _mainCamera; // 0xE0
		::System::Nullable_1<::UnityEngine::Vector3> collisionPoint; // 0xE8
		::System::Byte _padding3[0x8];
		::System::Int32 _ColliderHitCount_k__BackingField; // 0xF8
		::UnityEngine::Vector3 StepOffset; // 0xFC
		::System::Single obstacleTallnessThreshold; // 0x108
		::System::Single obstacleThicknessThreshold; // 0x10C
		::UnityEngine::Vector2 move; // 0x110
		::System::Boolean Strafing; // 0x118
		::System::Byte _padding4[0x3];
		::System::Single suspensionPositionDamping; // 0x11C
		::System::Single suspensionRotationDamping; // 0x120
		::System::Byte _padding5[0x4];
		::UnityEngine::Transform* carModel; // 0x128
		::Il2CppArray<::UnityEngine::Transform*>* wheels; // 0x130
		::System::Single modelRotationApplyThreshold; // 0x138
		::System::Single modelPositionApplyThreshold; // 0x13C
		::System::Single _wheelRadius; // 0x140
		::System::Single _wheelCastMaxDistance; // 0x144
		::Il2CppArray<::UnityEngine::RaycastHit>* _wheelCastHitResults; // 0x148
		::Il2CppArray<::UnityEngine::Vector3>* _groundedPoints; // 0x150
		::System::Single _epsilon; // 0x158
		::System::Boolean _enableSuspension; // 0x15C
		::System::Boolean _hasAwoken; // 0x15D
		::System::Boolean enableIdleBoatWave; // 0x15E
		::System::Byte _padding6[0x1];
		::System::Single idleBoatWaveSpeedThreshold; // 0x160
		::System::Single idleBoatWaveSpeed; // 0x164
		::System::Single idleBoatWaveHeightAmplitude; // 0x168
		::System::Single idleBoatWavePitchAmplitude; // 0x16C
		::System::Single idleBoatWaveRollAmplitude; // 0x170
		::System::Single idleBoatWaveEnterDuration; // 0x174
		::System::Single idleBoatWaveExitDuration; // 0x178
		::UnityEngine::Vector3 _modelBaseLocalPosition; // 0x17C
		::UnityEngine::Quaternion _modelBaseLocalRotation; // 0x188
		::System::Single _idleBoatWavePhase; // 0x198
		::System::Single _idleBoatWaveBlendWeight; // 0x19C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW__CTOR_OFFSET))(this);
		}

		::System::Void ResetModelPositionAndRotation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_RESETMODELPOSITIONANDROTATION_OFFSET))(this);
		}

		::System::Single get_targetSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_TARGETSPEED_OFFSET))(this);
		}

		::System::Single GetMoveRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GETMOVERATIO_OFFSET))(this);
		}

		::System::Single get_inputMagnitude()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_INPUTMAGNITUDE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_START_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 FlattenXZ(::UnityEngine::Vector3 EA22924C70403BEB)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_FLATTENXZ_OFFSET))(EA22924C70403BEB);
		}

		::System::Boolean get_Idle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_IDLE_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Void UpdateTimeOuts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_UPDATETIMEOUTS_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_targetDirection()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_TARGETDIRECTION_OFFSET))(this);
		}

		::System::Void ApplyMovementV2(::System::Single A8B29306003B7E22, ::System::Single B560F286EE3E305D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_APPLYMOVEMENTV2_OFFSET))(this, A8B29306003B7E22, B560F286EE3E305D);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_AWAKE_OFFSET))(this);
		}

		::System::Void ApplyGravity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_APPLYGRAVITY_OFFSET))(this);
		}

		::System::Int32 get_ColliderHitCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_COLLIDERHITCOUNT_OFFSET))(this);
		}

		::System::Void UpdateIdleBoatWave()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_UPDATEIDLEBOATWAVE_OFFSET))(this);
		}

		::System::Single get_CurSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_CURSPEED_OFFSET))(this);
		}

		::System::Void OnControllerColliderHit(::UnityEngine::ControllerColliderHit* BA1AA1DEAD5785F4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ControllerColliderHit*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_ONCONTROLLERCOLLIDERHIT_OFFSET))(this, BA1AA1DEAD5785F4);
		}

		::System::Void Move()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_MOVE_OFFSET))(this);
		}

		::System::Void SetSuspensionEnabled(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_SETSUSPENSIONENABLED_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void Tick(::UnityEngine::Vector2 ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_TICK_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_Grounded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_GROUNDED_OFFSET))(this);
		}

		::System::Void set_ColliderHitCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_SET_COLLIDERHITCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateSuspension()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_UPDATESUSPENSION_OFFSET))(this);
		}

		::System::Boolean get_WallCollision()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_WALLCOLLISION_OFFSET))(this);
		}

		::System::Single GetHorizontalSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GETHORIZONTALSPEED_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_inputDirection()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_GET_INPUTDIRECTION_OFFSET))(this);
		}

		::System::Void ApplyModelPose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_CARCONTROLLERNEW_APPLYMODELPOSE_OFFSET))(this);
		}
	};
}
