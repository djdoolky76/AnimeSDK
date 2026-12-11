#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryValue_DetailOneofCase_TypeDefinitionIndex = 38571;

	enum class MemoryValue_DetailOneofCase : ::System::Int32
	{
		None = 0,
		BoolVal = 100,
		BoolList = 101,
		I32Val = 102,
		I32List = 103,
		U32Val = 104,
		U32List = 105,
		U64Val = 106,
		U64List = 107,
		F32Val = 108,
		F32List = 109,
		Ii64Map = 110,
		Iu64Map = 111,
		I64F32Map = 112,
		Ui64Map = 113,
		Uu64Map = 114,
		U64F32Map = 115,
	};
}
