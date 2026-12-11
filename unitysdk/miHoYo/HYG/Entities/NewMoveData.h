#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/LocomotionMode.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskRequestType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveUpdateRotationMode.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveUpdateVelocityMode.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveState.h"
#include "unitysdk/miHoYo/HYG/Entities/SecondMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Entities/TpsRotateMode.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NewMoveData_TypeDefinitionIndex = 4581;

	struct alignas(4) NewMoveData
	{
		::System::Boolean valid; // 0x10
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Entities::LocomotionMode _lastLocomotionMode; // 0x14
		::miHoYo::HYG::Entities::LocomotionMode _curLocomotionMode; // 0x18
		::miHoYo::HYG::Entities::MoveTaskRequestType _moveTaskType; // 0x1C
		::miHoYo::HYG::Entities::NewMoveCmdType _prevMoveType; // 0x20
		::miHoYo::HYG::Entities::NewMoveCmdType _curMoveType; // 0x24
		::miHoYo::HYG::Entities::NewMoveCmdType _moveOriginType; // 0x28
		::miHoYo::HYG::Entities::NewMoveCmdType _maxValidMoveType; // 0x2C
		::miHoYo::HYG::Entities::SecondMoveCmdType _currentSecondMoveType; // 0x30
		::UnityEngine::Vector3 _targetDir; // 0x34
		::UnityEngine::Vector3 _lookAtDir; // 0x40
		::UnityEngine::Vector3 _localTargetDir; // 0x4C
		::miHoYo::HYG::Entities::MoveType _prevRuntimeMoveType; // 0x58
		::miHoYo::HYG::Entities::MoveType _curRuntimeMoveType; // 0x5C
		::miHoYo::HYG::Entities::NewMoveState _prevMoveState; // 0x60
		::miHoYo::HYG::Entities::NewMoveState _curMoveState; // 0x64
		::miHoYo::HYG::Entities::MoveUpdateVelocityMode _prevVelocityMode; // 0x68
		::miHoYo::HYG::Entities::MoveUpdateVelocityMode _curMoveVelocityMode; // 0x6C
		::miHoYo::HYG::Entities::MoveUpdateRotationMode _prevRotationMode; // 0x70
		::miHoYo::HYG::Entities::MoveUpdateRotationMode _curRotationMode; // 0x74
		::System::Boolean _hasFullBodyModifier; // 0x78
		::System::Boolean _forceUseNoCollision; // 0x79
		::System::Byte _padding1[0x2];
		::System::Single _rootMotionWarpScale; // 0x7C
		::System::Single _flexSpeed; // 0x80
		::System::Single _rotateSpeed; // 0x84
		::System::Single _maxRotateSpeed; // 0x88
		::System::Int32 _angleParamIndex; // 0x8C
		::System::Single _startAngle; // 0x90
		::System::Single _maxAngle; // 0x94
		::System::Single _maxRotSpeedDuration; // 0x98
		::UnityEngine::Vector3 _rootMotionDeltaPos; // 0x9C
		::UnityEngine::Quaternion _rootMotionDeltaRot; // 0xA8
		::UnityEngine::Vector3 _realFaceDir; // 0xB8
		::UnityEngine::Vector3 _constantMoveDir; // 0xC4
		::UnityEngine::Vector3 _lastInstantMoveDir; // 0xD0
		::UnityEngine::Vector3 _finalLastDir; // 0xDC
		::System::Boolean _useBackInput; // 0xE8
		::System::Byte _padding2[0x3];
		::System::Single _warpRotateScale; // 0xEC
		::UnityEngine::Vector3 _currentVelocity; // 0xF0
		::UnityEngine::Vector3 _finalVelocity; // 0xFC
		::UnityEngine::Vector3 _gravity; // 0x108
		::System::Single _velocityScaleRate; // 0x114
		::UnityEngine::Quaternion _finalRot; // 0x118
		::System::Single _rotSpeed; // 0x128
		::System::Single _fixingAngleSpeed; // 0x12C
		::UnityEngine::Vector3 _jumpEndPos; // 0x130
		::System::Boolean _realjump; // 0x13C
		::System::Byte _padding3[0x3];
		::System::Single _jumpingTime; // 0x140
		::UnityEngine::Vector3 _jumpingVerticalVec; // 0x144
		::UnityEngine::Vector3 _jumpingHorizenVec; // 0x150
		::System::Boolean _isTpsFollowing; // 0x15C
		::System::Byte _padding4[0x3];
		::UnityEngine::Vector3 _tpsFollowTarget; // 0x160
		::System::Boolean _isSimulateRemote; // 0x16C
		::System::Byte _padding5[0x3];
		::miHoYo::HYG::Entities::TpsRotateMode tpsRotateMode; // 0x170
		::System::Boolean _canFlying; // 0x174
		::System::Byte _padding6[0x3];
		::UnityEngine::Vector3 _flyPoint; // 0x178
		::System::Boolean _hasFlyBorder; // 0x184
		::System::Boolean _canCross; // 0x185
		::System::Byte _padding7[0x2];
		::System::Single _duaringTime; // 0x188
		::System::Single _leanRadio; // 0x18C
		::System::Boolean _ignoreWrapFollow; // 0x190
		::System::Byte _padding8[0x3];
		::System::Single _ikAngle; // 0x194
		::System::Boolean _useMoveIK; // 0x198
	};
}
