#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::AI { class NavMeshObstacle; }

namespace MoleMole
{
	inline static constexpr unsigned int MonoNavmeshObstacleAreaOverrider_CFCGOJECCFI_TypeDefinitionIndex = 56700;

	struct alignas(8) MonoNavmeshObstacleAreaOverrider_CFCGOJECCFI
	{
		::UnityEngine::AI::NavMeshObstacle* KHCOBBMHLAN; // 0x10
		::System::Boolean JDAPOGBNJLH; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 PBDONICEELO; // 0x1C
	};
}
