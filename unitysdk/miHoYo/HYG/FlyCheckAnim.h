#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/CheckCollisionType.h"
#include "unitysdk/miHoYo/HYG/FlyAnimType.h"

#define MIHOYO_HYG_FLYCHECKANIM__CTOR_OFFSET UNITYSDK_OFFSET(0x9F19D60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FlyCheckAnim_TypeDefinitionIndex = 23393;

	class FlyCheckAnim : public ::System::Object
	{
	public:
		::miHoYo::HYG::FlyAnimType _flyAnimType; // 0x10
		::miHoYo::HYG::CheckCollisionType _checkColType; // 0x14
		::System::Single _checkMaxAngle; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FLYCHECKANIM__CTOR_OFFSET))(this);
		}
	};
}
