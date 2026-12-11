#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace miHoYo::HYG::Algorithm
{
	inline static constexpr unsigned int MultiSourceSpread_DictionaryNodeCollection_1_TypeDefinitionIndex = 5843;

	template <typename T>
	class MultiSourceSpread_DictionaryNodeCollection_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::System::Object*>* _dict; // 0x0
		::System::Func_3<::System::Int32, ::System::Int32, ::System::Boolean>* _isIndexValid; // 0x0
	};
}
