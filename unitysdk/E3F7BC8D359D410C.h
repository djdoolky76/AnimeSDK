#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

inline static constexpr unsigned int E3F7BC8D359D410C_TypeDefinitionIndex = 21061;

struct alignas(8) E3F7BC8D359D410C
{
	::miHoYo::HYG::UGC::Region::RegionId E65588D9C2A99C8B; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* F755B8DBB1FBC805; // 0x18
};
