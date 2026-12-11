#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/AI/NavMeshLinkInstance.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavmeshManager_NavMeshLinkRecord_TypeDefinitionIndex = 6253;

	struct alignas(4) NavmeshManager_NavMeshLinkRecord
	{
		::UnityEngine::AI::NavMeshLinkInstance instance; // 0x10
		::UnityEngine::Vector3 startPoint; // 0x14
		::UnityEngine::Vector3 endPoint; // 0x20
		::System::Int32 area; // 0x2C
		::System::Int32 costModifier; // 0x30
	};
}
