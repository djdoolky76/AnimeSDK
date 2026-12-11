#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

inline static constexpr unsigned int FF485DABF5AD7A87_TypeDefinitionIndex = 8015;

struct alignas(4) FF485DABF5AD7A87
{
	::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6; // 0x10
	::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x14
	::UnityEngine::Quaternion B2FCE2F5AE4B192B; // 0x20
};
