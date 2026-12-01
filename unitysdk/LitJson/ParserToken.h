#pragma once
#include "unitysdk/unitysdk.h"

namespace LitJson
{
	inline static constexpr unsigned int ParserToken_TypeDefinitionIndex = 8613;

	enum class ParserToken : ::System::Int32
	{
		ValueRest = 65551,
		Epsilon = 65555,
		ArrayPrime = 65549,
		True = 65538,
		ObjectPrime = 65545,
		Text = 65543,
		Array = 65548,
		False = 65539,
		CharSeq = 65541,
		Number = 65537,
		PairRest = 65547,
		End = 65554,
		None = 65536,
		Pair = 65546,
		Comment = 65553,
		Char = 65542,
		Value = 65550,
		String = 65552,
		Object = 65544,
		Null = 65540,
	};
}
