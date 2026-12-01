#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HCGPJGBFIAC;
namespace UnityEngine { class Collider; }

namespace MoleMole
{
	inline static constexpr unsigned int PinballSubsystem_PaddleStrikeQuery_TypeDefinitionIndex = 69717;

	struct alignas(8) PinballSubsystem_PaddleStrikeQuery
	{
		::HCGPJGBFIAC* Mover; // 0x10
		::HCGPJGBFIAC* Paddle; // 0x18
		::UnityEngine::Collider* PaddleCollider; // 0x20
		::UnityEngine::Vector3 MoverCenter; // 0x28
		::System::Single MoverRadius; // 0x34
	};
}
