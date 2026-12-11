#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/EntityFadeIntentLevel.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/StructureFadeIntentLevel.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/StructureTag.h"

inline static constexpr unsigned int E135513A9F83594D_TypeDefinitionIndex = 12332;

struct alignas(4) E135513A9F83594D
{
	::miHoYo::HYG::UGC::Region::RegionId FB4A3C55DE66C4A2; // 0x10
	::miHoYo::HYG::UGC::Region::StructureFadeIntentLevel AA4B600CDECFA4B1; // 0x18
	::miHoYo::HYG::UGC::Region::StructureTag E9D3072DFDF83609; // 0x19
	::miHoYo::HYG::UGC::Region::EntityFadeIntentLevel FBFF4AB662114973; // 0x1A
	::UnityEngine::Bounds A8ED4D0DFAAA0FDA; // 0x1C
};
