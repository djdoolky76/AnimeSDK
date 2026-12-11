#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B82E1E8E579E3CA2_SupportKind.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/KinematicObjectGroundedState.h"

namespace UnityEngine { class Collider; }

inline static constexpr unsigned int B82E1E8E579E3CA2_A278035CA1B4E2F9_TypeDefinitionIndex = 17522;

struct alignas(8) B82E1E8E579E3CA2_A278035CA1B4E2F9
{
	::miHoYo::HYG::Entities::KinematicObjectGroundedState E4A1E691C4AF0F81; // 0x10
	::B82E1E8E579E3CA2_SupportKind E5BF7136563FAB18; // 0x11
	::UnityEngine::Vector3 BEF845D13647B6A1; // 0x14
	::UnityEngine::Vector3 EC768024FD785185; // 0x20
	::UnityEngine::Vector3 EE9AF28F583BB386; // 0x2C
	::System::Single ACB8A45C8D0950C9; // 0x38
	::System::Single A4D8AA1A8A34E45C; // 0x3C
	::UnityEngine::Collider* AFC9CD7A1B394C34; // 0x40
};
