#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"

namespace miHoYo::HYG { class PlaneManager; }

#define E92955C12D2AC592_F8FB146D7C2F8BF5_B924684E5B9BF4FA_OFFSET UNITYSDK_OFFSET(0x85DE0C0)

inline static constexpr unsigned int E92955C12D2AC592_F8FB146D7C2F8BF5_TypeDefinitionIndex = 162;

struct alignas(8) E92955C12D2AC592_F8FB146D7C2F8BF5
{
	::miHoYo::HYG::PlaneManager* A386F20EA2A4063C; // 0x10
	::UnityEngine::Bounds ADF552B10FFA81A5; // 0x18

	::System::Boolean B924684E5B9BF4FA(::System::UInt32 B9D6E12E670C15C6, ::miHoYo::HYG::PlaneSrcType A19896A3487AC6D1, ::System::UInt64 F1055CD67CF63EC3)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::PlaneSrcType, ::System::UInt64))((::PBYTE)hIl2Cpp + E92955C12D2AC592_F8FB146D7C2F8BF5_B924684E5B9BF4FA_OFFSET))(this, B9D6E12E670C15C6, A19896A3487AC6D1, F1055CD67CF63EC3);
	}
};
