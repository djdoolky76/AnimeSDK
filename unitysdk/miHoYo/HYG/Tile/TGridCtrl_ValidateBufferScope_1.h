#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TGridCtrl_ValidateBufferScope_1_TypeDefinitionIndex = 15414;

	template <typename T>
	struct alignas(8) TGridCtrl_ValidateBufferScope_1
	{
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* excluded; // 0x0
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, T>* toValidate; // 0x0
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, T>* validated; // 0x0
	};
}
