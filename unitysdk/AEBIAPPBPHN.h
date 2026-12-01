#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AEBIAPPBPHN_TypeDefinitionIndex = 82738;

enum class AEBIAPPBPHN : ::System::Byte
{
	NotInHead = 64,
	Chars = 1,
	TAG_BEGIN = 7,
	TagQuad = 19,
	NotInHead_NotInEnd = 96,
	SPECIAL_MASK = 128,
	NotInHeadIfAfterText = 192,
	TOKEN_MASK = 127,
	SpecialWord = 5,
	TagMark = 15,
	PLAIN_TOKEN_MASK = 31,
	TagRt = 17,
	Ignored = 3,
	Word = 2,
	Space = 0,
	TagUnderline = 13,
	TagItalic = 9,
	TagBold = 8,
	NotInEnd = 32,
	TagColor = 11,
	LineBreak = 4,
	TAG_RIGHT_MASK = 128,
	TagLink = 12,
	TagSize = 10,
	TAG_PAIRED_END = 18,
	TagTextLink = 14,
	TAG_END = 20,
	INVALID = 255,
	ChineseWord = 6,
	TagRuby = 16,
	NotInHeadIfAfterTextMask = 128,
};
