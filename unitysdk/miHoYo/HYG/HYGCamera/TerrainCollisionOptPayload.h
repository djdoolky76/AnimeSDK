#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CollisionOptions.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CollisionType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/PlayerMoveOpt.h"

#define MIHOYO_HYG_HYGCAMERA_TERRAINCOLLISIONOPTPAYLOAD__CTOR_OFFSET UNITYSDK_OFFSET(0xB4B9CC0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int TerrainCollisionOptPayload_TypeDefinitionIndex = 7591;

	struct alignas(4) TerrainCollisionOptPayload
	{
		::System::Int32 PlayerOpt; // 0x10
		::System::Int32 CollisionType; // 0x14
		::System::Int32 CollisionOpt; // 0x18

		::System::Void _ctor(::miHoYo::HYG::HYGCamera::PlayerMoveOpt F06A4A490809B42D, ::miHoYo::HYG::HYGCamera::CollisionType B75B22521A7AC9DA, ::miHoYo::HYG::HYGCamera::CollisionOptions BCB9059A6F254262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::PlayerMoveOpt, ::miHoYo::HYG::HYGCamera::CollisionType, ::miHoYo::HYG::HYGCamera::CollisionOptions))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TERRAINCOLLISIONOPTPAYLOAD__CTOR_OFFSET))(this, F06A4A490809B42D, B75B22521A7AC9DA, BCB9059A6F254262);
		}
	};
}
