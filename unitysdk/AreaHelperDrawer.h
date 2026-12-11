#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

inline static constexpr unsigned int AreaHelperDrawer_TypeDefinitionIndex = 18058;

struct alignas(8) AreaHelperDrawer
{
	::UnityEngine::Vector2Int Size; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Vector2Int>* Points; // 0x18
};
