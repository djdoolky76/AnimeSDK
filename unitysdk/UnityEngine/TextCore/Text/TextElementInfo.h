#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/TextCore/Text/FontStyles.h"
#include "unitysdk/UnityEngine/TextCore/Text/HighlightState.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextElementType.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextVertex.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine::TextCore { class Glyph; }
namespace UnityEngine::TextCore::Text { class FontAsset; }
namespace UnityEngine::TextCore::Text { class SpriteAsset; }
namespace UnityEngine::TextCore::Text { class TextElement; }

#define UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15104270)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextElementInfo_TypeDefinitionIndex = 57768;

	struct alignas(8) TextElementInfo
	{
		::System::Char character; // 0x10
		::System::Byte _padding0[0x2];
		::System::Int32 index; // 0x14
		::UnityEngine::TextCore::Text::TextElementType elementType; // 0x18
		::System::Int32 stringLength; // 0x1C
		::UnityEngine::TextCore::Text::TextElement* textElement; // 0x20
		::UnityEngine::TextCore::Glyph* alternativeGlyph; // 0x28
		::UnityEngine::TextCore::Text::FontAsset* fontAsset; // 0x30
		::UnityEngine::TextCore::Text::SpriteAsset* spriteAsset; // 0x38
		::System::Int32 spriteIndex; // 0x40
		::System::Byte _padding1[0x4];
		::UnityEngine::Material* material; // 0x48
		::System::Int32 materialReferenceIndex; // 0x50
		::System::Boolean isUsingAlternateTypeface; // 0x54
		::System::Byte _padding2[0x3];
		::System::Single pointSize; // 0x58
		::System::Int32 lineNumber; // 0x5C
		::System::Int32 pageNumber; // 0x60
		::System::Int32 vertexIndex; // 0x64
		::UnityEngine::TextCore::Text::TextVertex vertexTopLeft; // 0x68
		::UnityEngine::TextCore::Text::TextVertex vertexBottomLeft; // 0x90
		::UnityEngine::TextCore::Text::TextVertex vertexTopRight; // 0xB8
		::UnityEngine::TextCore::Text::TextVertex vertexBottomRight; // 0xE0
		::UnityEngine::Vector3 topLeft; // 0x108
		::UnityEngine::Vector3 bottomLeft; // 0x114
		::UnityEngine::Vector3 topRight; // 0x120
		::UnityEngine::Vector3 bottomRight; // 0x12C
		::System::Single origin; // 0x138
		::System::Single ascender; // 0x13C
		::System::Single baseLine; // 0x140
		::System::Single descender; // 0x144
		::System::Single adjustedAscender; // 0x148
		::System::Single adjustedDescender; // 0x14C
		::System::Single adjustedHorizontalAdvance; // 0x150
		::System::Single xAdvance; // 0x154
		::System::Single aspectRatio; // 0x158
		::System::Single scale; // 0x15C
		::UnityEngine::Color32 color; // 0x160
		::UnityEngine::Color32 underlineColor; // 0x164
		::System::Int32 underlineVertexIndex; // 0x168
		::UnityEngine::Color32 strikethroughColor; // 0x16C
		::System::Int32 strikethroughVertexIndex; // 0x170
		::UnityEngine::Color32 highlightColor; // 0x174
		::UnityEngine::TextCore::Text::HighlightState highlightState; // 0x178
		::UnityEngine::TextCore::Text::FontStyles style; // 0x18C
		::System::Boolean isVisible; // 0x190

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTELEMENTINFO_TOSTRING_OFFSET))(this);
		}
	};
}
