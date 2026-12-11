#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TArray2D_1_TypeDefinitionIndex = 21623;

	template <typename T>
	class TArray2D_1 : public ::System::Object
	{
	public:
		::Il2CppArray<T>* rawData; // 0x0
		::System::Int32 _width; // 0x0
		::System::Int32 _height; // 0x0
	};
}
