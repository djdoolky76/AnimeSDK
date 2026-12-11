#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/NavmeshAreaType.h"

namespace UnityEngine::AI { class NavMeshObstacle; }

inline static constexpr unsigned int F38AFB1A9A32DF6C_TypeDefinitionIndex = 9011;

struct alignas(8) F38AFB1A9A32DF6C
{
	::System::UInt64 FFD02C3754DD2B09; // 0x10
	::System::UInt64 EDE4F642F949B17C; // 0x18
	::System::UInt32 FC0B869C12836581; // 0x20
	::miHoYo::HYG::NavmeshAreaType A61B5925AC0DC326; // 0x24
	::UnityEngine::AI::NavMeshObstacle* FB5350F00C47BDFD; // 0x28
};
