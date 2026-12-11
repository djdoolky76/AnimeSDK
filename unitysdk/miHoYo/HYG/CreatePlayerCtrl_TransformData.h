#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/InitPlayerStep.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CreatePlayerCtrl_TransformData_TypeDefinitionIndex = 5183;

	struct alignas(4) CreatePlayerCtrl_TransformData
	{
		::miHoYo::HYG::InitPlayerStep step; // 0x10
		::UnityEngine::Vector3 position; // 0x14
		::UnityEngine::Vector3 rotation; // 0x20
		::UnityEngine::Vector3 scale; // 0x2C
	};
}
