#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/AdaptiveRootMotionMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/BackWalkWayPointMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/JumpMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveAndTurnMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveOneFrameMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveRootMotionToPosMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskHandle.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskRequestType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveToPosMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/PerformanceLerpMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/PureRootmotionNoCollisionMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/TrainMoveToPosMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/TurnInPlaceMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/TurnInPlaceMoveTaskRequestV2.h"
#include "unitysdk/miHoYo/HYG/Entities/TurnRootMotionMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/WaitToIdleMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/WayPointMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/MovementMode.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCMove_ActivateMoveTaskCmd_TypeDefinitionIndex = 8358;

	struct alignas(4) LCMove_ActivateMoveTaskCmd
	{
		::miHoYo::HYG::Entities::MoveTaskHandle moveTaskHandle; // 0x10
		::miHoYo::HYG::Entities::MoveTaskRequestType moveTaskType; // 0x20
		::miHoYo::HYG::MovementMode movementMode; // 0x24
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x28
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::JumpMoveTaskRequest jumpTaskRequest; // 0x30
		::miHoYo::HYG::Entities::MoveAndTurnMoveTaskRequest moveAndTurnMoveTaskRequest; // 0x58
		::miHoYo::HYG::Entities::MoveOneFrameMoveTaskRequest moveOneFrameMoveTaskRequest; // 0x88
		::miHoYo::HYG::Entities::WaitToIdleMoveTaskRequest waitToIdleMoveTaskRequest; // 0x98
		::miHoYo::HYG::Entities::MoveRootMotionToPosMoveTaskRequest moveRootMotionToPosMoveTaskRequest; // 0xA8
		::miHoYo::HYG::Entities::MoveToPosMoveTaskRequest moveToPosMoveTaskRequest; // 0xC0
		::miHoYo::HYG::Entities::TrainMoveToPosMoveTaskRequest trainMoveToPosMoveTaskRequest; // 0xF0
		::miHoYo::HYG::Entities::PerformanceLerpMoveTaskRequest performanceLerpMoveTaskRequest; // 0x120
		::miHoYo::HYG::Entities::PureRootmotionNoCollisionMoveTaskRequest pureRootMotionNoCollisionMoveTaskRequest; // 0x158
		::miHoYo::HYG::Entities::AdaptiveRootMotionMoveTaskRequest adaptiveRootMotionMoveTaskRequest; // 0x170
		::miHoYo::HYG::Entities::TurnInPlaceMoveTaskRequest turnInPlaceMoveTaskRequest; // 0x1E8
		::miHoYo::HYG::Entities::TurnInPlaceMoveTaskRequestV2 turnInPlaceV2MoveTaskRequest; // 0x208
		::miHoYo::HYG::Entities::TurnRootMotionMoveTaskRequest turnRootMotionMoveTaskRequest; // 0x220
		::miHoYo::HYG::Entities::WayPointMoveTaskRequest wayPointMoveTaskRequest; // 0x238
		::miHoYo::HYG::Entities::BackWalkWayPointMoveTaskRequest backWalkWayPointMoveTaskRequest; // 0x258
	};
}
