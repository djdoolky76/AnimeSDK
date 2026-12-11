#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"

inline static constexpr unsigned int E06EDAE20E7E4D80_TypeDefinitionIndex = 8978;

struct alignas(4) E06EDAE20E7E4D80
{
	::System::UInt32 E74CA0AE94DBFC42; // 0x10
	::miHoYo::HYG::PlaneSrcType ECEBA5F40B58BF04; // 0x14
	::System::UInt64 F85885A983C74516; // 0x18
	::UnityEngine::Vector2Int EE9F8462EFAE925E; // 0x20
	::System::Boolean FE2571197FAB7196; // 0x28
	::System::Byte _padding0[0x3];
	::System::UInt32 B249B7739AFAAC26; // 0x2C
	::miHoYo::HYG::PlaneSrcType AE8EE2ED0030E37B; // 0x30
	::System::Byte _padding1[0x4];
	::System::UInt64 F32594AB81975316; // 0x38
};
