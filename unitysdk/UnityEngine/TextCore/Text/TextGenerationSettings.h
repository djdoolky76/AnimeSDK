#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/TextCore/Text/FontStyles.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextAlignment.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextFontWeight.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextInputSource.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextOverflowMode.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextWrappingMode.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextureMapping.h"
#include "unitysdk/UnityEngine/TextCore/Text/VertexSortingOrder.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine::TextCore::Text { class FontAsset; }
namespace UnityEngine::TextCore::Text { class SpriteAsset; }
namespace UnityEngine::TextCore::Text { class TextColorGradient; }
namespace UnityEngine::TextCore::Text { class TextSettings; }
namespace UnityEngine::TextCore::Text { class TextStyleSheet; }

#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATIONSETTINGS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x150EC800)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATIONSETTINGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x150EC760)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATIONSETTINGS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x150ED2B0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATIONSETTINGS_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x150EC720)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATIONSETTINGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x150EDF80)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATIONSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x150F0710)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextGenerationSettings_TypeDefinitionIndex = 57739;

	class TextGenerationSettings : public ::System::Object
	{
	public:
		::System::String* text; // 0x10
		::UnityEngine::Rect screenRect; // 0x18
		::UnityEngine::Vector4 margins; // 0x28
		::System::Single scale; // 0x38
		::System::Byte _padding0[0x4];
		::UnityEngine::TextCore::Text::FontAsset* fontAsset; // 0x40
		::UnityEngine::Material* material; // 0x48
		::UnityEngine::TextCore::Text::SpriteAsset* spriteAsset; // 0x50
		::UnityEngine::TextCore::Text::TextStyleSheet* styleSheet; // 0x58
		::UnityEngine::TextCore::Text::FontStyles fontStyle; // 0x60
		::System::Byte _padding1[0x4];
		::UnityEngine::TextCore::Text::TextSettings* textSettings; // 0x68
		::UnityEngine::TextCore::Text::TextAlignment textAlignment; // 0x70
		::UnityEngine::TextCore::Text::TextOverflowMode overflowMode; // 0x74
		::System::Boolean wordWrap; // 0x78
		::System::Byte _padding2[0x3];
		::System::Single wordWrappingRatio; // 0x7C
		::UnityEngine::Color color; // 0x80
		::UnityEngine::TextCore::Text::TextColorGradient* fontColorGradient; // 0x90
		::UnityEngine::TextCore::Text::TextColorGradient* fontColorGradientPreset; // 0x98
		::System::Boolean tintSprites; // 0xA0
		::System::Boolean overrideRichTextColors; // 0xA1
		::System::Boolean shouldConvertToLinearSpace; // 0xA2
		::System::Byte _padding3[0x1];
		::System::Single fontSize; // 0xA4
		::System::Boolean autoSize; // 0xA8
		::System::Byte _padding4[0x3];
		::System::Single fontSizeMin; // 0xAC
		::System::Single fontSizeMax; // 0xB0
		::System::Boolean enableKerning; // 0xB4
		::System::Boolean richText; // 0xB5
		::System::Boolean isRightToLeft; // 0xB6
		::System::Byte _padding5[0x1];
		::System::Single extraPadding; // 0xB8
		::System::Boolean parseControlCharacters; // 0xBC
		::System::Boolean isOrthographic; // 0xBD
		::System::Boolean tagNoParsing; // 0xBE
		::System::Byte _padding6[0x1];
		::System::Single characterSpacing; // 0xC0
		::System::Single wordSpacing; // 0xC4
		::System::Single lineSpacing; // 0xC8
		::System::Single paragraphSpacing; // 0xCC
		::System::Single lineSpacingMax; // 0xD0
		::UnityEngine::TextCore::Text::TextWrappingMode textWrappingMode; // 0xD4
		::System::Int32 maxVisibleCharacters; // 0xD8
		::System::Int32 maxVisibleWords; // 0xDC
		::System::Int32 maxVisibleLines; // 0xE0
		::System::Int32 firstVisibleCharacter; // 0xE4
		::System::Boolean useMaxVisibleDescender; // 0xE8
		::System::Byte _padding7[0x3];
		::UnityEngine::TextCore::Text::TextFontWeight fontWeight; // 0xEC
		::System::Int32 pageToDisplay; // 0xF0
		::UnityEngine::TextCore::Text::TextureMapping horizontalMapping; // 0xF4
		::UnityEngine::TextCore::Text::TextureMapping verticalMapping; // 0xF8
		::System::Single uvLineOffset; // 0xFC
		::UnityEngine::TextCore::Text::VertexSortingOrder geometrySortingOrder; // 0x100
		::System::Boolean inverseYAxis; // 0x104
		::System::Byte _padding8[0x3];
		::System::Single charWidthMaxAdj; // 0x108
		::UnityEngine::TextCore::Text::TextInputSource inputSource; // 0x10C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATIONSETTINGS__CTOR_OFFSET))(this);
		}

		static ::System::Boolean op_Equality(::UnityEngine::TextCore::Text::TextGenerationSettings* FCE701EDA934F910, ::UnityEngine::TextCore::Text::TextGenerationSettings* EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::UnityEngine::TextCore::Text::TextGenerationSettings*, ::UnityEngine::TextCore::Text::TextGenerationSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATIONSETTINGS_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATIONSETTINGS_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATIONSETTINGS_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::UnityEngine::TextCore::Text::TextGenerationSettings* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::TextCore::Text::TextGenerationSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATIONSETTINGS_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATIONSETTINGS_TOSTRING_OFFSET))(this);
		}
	};
}
