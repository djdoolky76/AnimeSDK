#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/TextCore/Text/Extents.h"
#include "unitysdk/UnityEngine/TextCore/Text/FontStyleStack.h"
#include "unitysdk/UnityEngine/TextCore/Text/FontStyles.h"
#include "unitysdk/UnityEngine/TextCore/Text/HighlightState.h"
#include "unitysdk/UnityEngine/TextCore/Text/LineInfo.h"
#include "unitysdk/UnityEngine/TextCore/Text/MaterialReference.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextAlignment.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextFontWeight.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextProcessingStack_1.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::TextCore::Text { class FontAsset; }
namespace UnityEngine::TextCore::Text { class SpriteAsset; }
namespace UnityEngine::TextCore::Text { class TextColorGradient; }
namespace UnityEngine::TextCore::Text { class TextInfo; }

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int WordWrapState_TypeDefinitionIndex = 57762;

	struct alignas(8) WordWrapState
	{
		::System::Int32 previousWordBreak; // 0x10
		::System::Int32 totalCharacterCount; // 0x14
		::System::Int32 visibleCharacterCount; // 0x18
		::System::Int32 visibleSpaceCount; // 0x1C
		::System::Int32 visibleSpriteCount; // 0x20
		::System::Int32 visibleLinkCount; // 0x24
		::System::Int32 firstCharacterIndex; // 0x28
		::System::Int32 firstVisibleCharacterIndex; // 0x2C
		::System::Int32 lastCharacterIndex; // 0x30
		::System::Int32 lastVisibleCharIndex; // 0x34
		::System::Int32 lineNumber; // 0x38
		::System::Single maxCapHeight; // 0x3C
		::System::Single maxAscender; // 0x40
		::System::Single maxDescender; // 0x44
		::System::Single maxLineAscender; // 0x48
		::System::Single maxLineDescender; // 0x4C
		::System::Single startOfLineAscender; // 0x50
		::System::Single xAdvance; // 0x54
		::System::Single preferredWidth; // 0x58
		::System::Single preferredHeight; // 0x5C
		::System::Single previousLineScale; // 0x60
		::System::Single pageAscender; // 0x64
		::System::Int32 wordCount; // 0x68
		::UnityEngine::TextCore::Text::FontStyles fontStyle; // 0x6C
		::System::Single fontScale; // 0x70
		::System::Single fontScaleMultiplier; // 0x74
		::System::Int32 italicAngle; // 0x78
		::System::Single currentFontSize; // 0x7C
		::System::Single baselineOffset; // 0x80
		::System::Single lineOffset; // 0x84
		::UnityEngine::TextCore::Text::TextInfo* textInfo; // 0x88
		::UnityEngine::TextCore::Text::LineInfo lineInfo; // 0x90
		::UnityEngine::Color32 vertexColor; // 0xF0
		::UnityEngine::Color32 underlineColor; // 0xF4
		::UnityEngine::Color32 strikethroughColor; // 0xF8
		::UnityEngine::Color32 highlightColor; // 0xFC
		::UnityEngine::TextCore::Text::HighlightState highlightState; // 0x100
		::UnityEngine::TextCore::Text::FontStyleStack basicStyleStack; // 0x114
		::System::Byte _padding0[0x2];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32> italicAngleStack; // 0x120
		::System::Byte _padding1[0x18];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::Color32> colorStack; // 0x140
		::System::Byte _padding2[0x18];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::Color32> underlineColorStack; // 0x160
		::System::Byte _padding3[0x18];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::Color32> strikethroughColorStack; // 0x180
		::System::Byte _padding4[0x18];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::Color32> highlightColorStack; // 0x1A0
		::System::Byte _padding5[0x18];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::TextCore::Text::HighlightState> highlightStateStack; // 0x1C0
		::System::Byte _padding6[0x28];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::TextCore::Text::TextColorGradient*> colorGradientStack; // 0x1F0
		::System::Byte _padding7[0x20];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Single> sizeStack; // 0x218
		::System::Byte _padding8[0x18];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Single> indentStack; // 0x238
		::System::Byte _padding9[0x18];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::TextCore::Text::TextFontWeight> fontWeightStack; // 0x258
		::System::Byte _padding10[0x18];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32> styleStack; // 0x278
		::System::Byte _padding11[0x18];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Single> baselineStack; // 0x298
		::System::Byte _padding12[0x18];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32> actionStack; // 0x2B8
		::System::Byte _padding13[0x18];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::TextCore::Text::MaterialReference> materialReferenceStack; // 0x2D8
		::System::Byte _padding14[0x50];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::TextCore::Text::TextAlignment> lineJustificationStack; // 0x330
		::System::Byte _padding15[0x18];
		::System::Int32 lastBaseGlyphIndex; // 0x350
		::System::Int32 spriteAnimationId; // 0x354
		::UnityEngine::TextCore::Text::FontAsset* currentFontAsset; // 0x358
		::UnityEngine::TextCore::Text::SpriteAsset* currentSpriteAsset; // 0x360
		::UnityEngine::Material* currentMaterial; // 0x368
		::System::Int32 currentMaterialIndex; // 0x370
		::UnityEngine::TextCore::Text::Extents meshExtents; // 0x374
		::System::Boolean tagNoParsing; // 0x384
		::System::Boolean isNonBreakingSpace; // 0x385
		::System::Boolean isDrivenLineSpacing; // 0x386
		::System::Byte _padding16[0x1];
		::UnityEngine::Vector3 fxScale; // 0x388
		::UnityEngine::Quaternion fxRotation; // 0x394
	};
}
