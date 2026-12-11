#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TArray2D_1_TArrayEnumerator_1_TypeDefinitionIndex = 21622;

	template <typename T>
	struct alignas(8) TArray2D_1_TArrayEnumerator_1
	{
		::Il2CppArray<::System::Object*>* _array; // 0x0
		::System::Int32 _index; // 0x0
	};
}
