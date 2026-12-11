#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }

#define A438B06D8D34D534_BAE165F4700F0E24_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x8B5C150)
#define A438B06D8D34D534_BAE165F4700F0E24_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x8B5BA20)

inline static constexpr unsigned int A438B06D8D34D534_BAE165F4700F0E24_TypeDefinitionIndex = 20556;

struct alignas(8) A438B06D8D34D534_BAE165F4700F0E24
{
	::UnityEngine::GameObject* BC540AF61DCC47B7; // 0x10
	::UnityEngine::MeshRenderer* B139C40FA156547E; // 0x18
	::UnityEngine::MeshFilter* A9381041F1373AA2; // 0x20

	::System::Void E84542482F940AEF(::miHoYo::HYG::Tile::TVector2Int B924CAA6683DC7D7, ::UnityEngine::Transform* EF161BAA3C9EB0E2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + A438B06D8D34D534_BAE165F4700F0E24_E84542482F940AEF_OFFSET))(this, B924CAA6683DC7D7, EF161BAA3C9EB0E2);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A438B06D8D34D534_BAE165F4700F0E24_E01ABC239F0E88C1_OFFSET))(this);
	}
};
