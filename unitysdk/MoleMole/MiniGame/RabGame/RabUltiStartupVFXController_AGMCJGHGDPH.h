#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class GameObject; }

namespace MoleMole::MiniGame::RabGame
{
	inline static constexpr unsigned int RabUltiStartupVFXController_AGMCJGHGDPH_TypeDefinitionIndex = 57101;

	struct alignas(8) RabUltiStartupVFXController_AGMCJGHGDPH
	{
		::MoleMole::Battle::Entity* AAOCPBIGLIL; // 0x10
		::System::Single HMBCOFLAEPE; // 0x18
		::UnityEngine::Vector3 ABLOBHDAENF; // 0x1C
		::MoleMole::Battle::Entity* LHANDAFOLNN; // 0x28
		::UnityEngine::GameObject* ACDADCCMHFE; // 0x30
	};
}
