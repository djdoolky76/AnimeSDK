#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

inline static constexpr unsigned int EE63D667D31CFCC1_FA20AB6311F1A55E_TypeDefinitionIndex = 25533;

struct alignas(8) EE63D667D31CFCC1_FA20AB6311F1A55E
{
	::miHoYo::HYG::UGC::Region::RegionId E65588D9C2A99C8B; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* E1442942472A1F35; // 0x18
};
