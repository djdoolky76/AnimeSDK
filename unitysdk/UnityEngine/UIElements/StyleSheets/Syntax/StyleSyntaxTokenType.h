#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements::StyleSheets::Syntax
{
	inline static constexpr unsigned int StyleSyntaxTokenType_TypeDefinitionIndex = 48782;

	enum class StyleSyntaxTokenType : ::System::Int32
	{
		Unknown = 0,
		String = 1,
		Number = 2,
		Space = 3,
		SingleBar = 4,
		DoubleBar = 5,
		DoubleAmpersand = 6,
		Comma = 7,
		SingleQuote = 8,
		Asterisk = 9,
		Plus = 10,
		QuestionMark = 11,
		HashMark = 12,
		ExclamationPoint = 13,
		OpenBracket = 14,
		CloseBracket = 15,
		OpenBrace = 16,
		CloseBrace = 17,
		LessThan = 18,
		GreaterThan = 19,
		End = 20,
	};
}
