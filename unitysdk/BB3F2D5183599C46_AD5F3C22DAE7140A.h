#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BB2C375D58A12BD0.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }
namespace miHoYo::HYG::CSG { class BakedCSGBrushTool; }

inline static constexpr unsigned int BB3F2D5183599C46_AD5F3C22DAE7140A_TypeDefinitionIndex = 7034;

struct alignas(8) BB3F2D5183599C46_AD5F3C22DAE7140A
{
	::UnityEngine::GameObject* FBD3537453180E64; // 0x10
	::Il2CppArray<::miHoYo::HYG::CSG::BakedCSGBrushTool*>* FA1EBF8C978A9467; // 0x18
	::Il2CppArray<::BB2C375D58A12BD0>* A8D19A81177CB0ED; // 0x20
	::System::UInt32 E6AA0B4C3B367043; // 0x28
	::System::Byte _padding0[0x4];
	::Il2CppArray<::UnityEngine::Renderer*>* B1061DDD2346B43F; // 0x30
	::Il2CppArray<::UnityEngine::Material*>* BE04CEAB914CC19B; // 0x38
	::UnityEngine::Bounds E0724538EF5AE6FC; // 0x40
	::System::Boolean B4111C5C974AEE22; // 0x58
	::System::Boolean F3A5671A1AB9264F; // 0x59
	::System::Byte _padding1[0x6];
	::miHoYo::HYG::UGC::Region::RegionId F0784552D5A2EC52; // 0x60
	::miHoYo::HYG::PlaneIdentifier BD987555FC644DD5; // 0x68
	::CellRect F581785860C5649D; // 0x78
};
