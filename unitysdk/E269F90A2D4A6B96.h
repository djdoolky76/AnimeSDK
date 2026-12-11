#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/ColliderShapeState.h"

namespace System { class String; }
namespace UnityEngine { class Collider; }

inline static constexpr unsigned int E269F90A2D4A6B96_TypeDefinitionIndex = 5112;

struct alignas(8) E269F90A2D4A6B96
{
	::UnityEngine::Collider* AFC9CD7A1B394C34; // 0x10
	::miHoYo::HYG::Tile::ColliderShapeState E4A1E691C4AF0F81; // 0x18
	::System::Byte _padding0[0x4];
	::System::String* BB78E6FF30C50DDC; // 0x20
	::System::Single A78AEBC3C1446214; // 0x28
};
