#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CreateBrandNewLocalActor_CreateArgs_TypeDefinitionIndex = 3052;

	struct alignas(4) CreateBrandNewLocalActor_CreateArgs
	{
		::System::UInt32 configId; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity reference; // 0x18
		::System::UInt64 editorGuid; // 0x28
		::UnityEngine::Vector3 pos; // 0x30
		::UnityEngine::Quaternion rot; // 0x3C
	};
}
