#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::AI { class NavMeshObstacle; }

inline static constexpr unsigned int EFBD9D608FB7F1A4_TypeDefinitionIndex = 14616;

struct alignas(8) EFBD9D608FB7F1A4
{
	::System::UInt64 FACD45542242DFC4; // 0x10
	::System::UInt64 F91819856C862CCF; // 0x18
	::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x20
	::System::Single AD4685B9D31C01D3; // 0x2C
	::UnityEngine::AI::NavMeshObstacle* FAEBBB38F5FBAB33; // 0x30
};
