#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/FireworkColorType.h"
#include "unitysdk/miHoYo/HYG/Entities/FireworkShapeType.h"

#define A16BE10731BCACF6__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A66A0)

inline static constexpr unsigned int A16BE10731BCACF6_TypeDefinitionIndex = 7342;

struct alignas(4) A16BE10731BCACF6
{
	::miHoYo::HYG::Entities::FireworkShapeType E561C130CE9F0CA2; // 0x10
	::miHoYo::HYG::Entities::FireworkColorType F086FECA121A8990; // 0x14
	::System::Int32 BD8C1452E50F8011; // 0x18

	::System::Void _ctor(::miHoYo::HYG::Entities::FireworkShapeType E2B90F633D445817, ::miHoYo::HYG::Entities::FireworkColorType E82EDB15B6C516A7, ::System::Int32 F8B546A2E1054116)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FireworkShapeType, ::miHoYo::HYG::Entities::FireworkColorType, ::System::Int32))((::PBYTE)hIl2Cpp + A16BE10731BCACF6__CTOR_OFFSET))(this, E2B90F633D445817, E82EDB15B6C516A7, F8B546A2E1054116);
	}
};
