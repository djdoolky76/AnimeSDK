#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/TextCore/Text/Extents.h"
#include "unitysdk/UnityEngine/TextCore/Text/FontStyleStack.h"
#include "unitysdk/UnityEngine/TextCore/Text/FontStyles.h"
#include "unitysdk/UnityEngine/TextCore/Text/HighlightState.h"
#include "unitysdk/UnityEngine/TextCore/Text/MaterialReference.h"
#include "unitysdk/UnityEngine/TextCore/Text/RichTextTagAttribute.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextAlignment.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextBackingContainer.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextElementInfo.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextElementType.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextFontWeight.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextGenerator_SpecialCharacter.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextProcessingElement.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextProcessingStack_1.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextWrappingMode.h"
#include "unitysdk/UnityEngine/TextCore/Text/WordWrapState.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }
namespace UnityEngine::TextCore::Text { class FontAsset; }
namespace UnityEngine::TextCore::Text { class SpriteAsset; }
namespace UnityEngine::TextCore::Text { class TextColorGradient; }
namespace UnityEngine::TextCore::Text { class TextElement; }
namespace UnityEngine::TextCore::Text { class TextGenerationSettings; }
namespace UnityEngine::TextCore::Text { class TextGenerator_MissingCharacterEventCallback; }
namespace UnityEngine::TextCore::Text { class TextInfo; }

#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_CALCULATEPREFERREDVALUES_OFFSET UNITYSDK_OFFSET(0x151198D0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_CLEARMARKUPTAGATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x151308E0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_CLEARMESH_OFFSET UNITYSDK_OFFSET(0x15124990)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_COMPUTEMARGINSIZE_OFFSET UNITYSDK_OFFSET(0x15108620)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_DOMISSINGGLYPHCALLBACK_OFFSET UNITYSDK_OFFSET(0x1512FDA0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_DRAWTEXTHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0x1512F530)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_DRAWUNDERLINEMESH_OFFSET UNITYSDK_OFFSET(0x1512E270)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GENERATETEXTMESH_OFFSET UNITYSDK_OFFSET(0x1510CCD0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GENERATETEXT_OFFSET UNITYSDK_OFFSET(0x15102C00)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GETELLIPSISSPECIALCHARACTER_OFFSET UNITYSDK_OFFSET(0x1512FDE0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GETPREFERREDVALUESINTERNAL_OFFSET UNITYSDK_OFFSET(0x15130960)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GETPREFERREDVALUES_OFFSET UNITYSDK_OFFSET(0x15101DD0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GETSPECIALCHARACTERS_OFFSET UNITYSDK_OFFSET(0x15108580)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GETTEXTELEMENT_OFFSET UNITYSDK_OFFSET(0x15130060)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GETTEXTGENERATOR_OFFSET UNITYSDK_OFFSET(0x1510CC70)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GETUNDERLINESPECIALCHARACTER_OFFSET UNITYSDK_OFFSET(0x151248F0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GET_ISTEXTTRUNCATED_OFFSET UNITYSDK_OFFSET(0x15103200)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_INSERTNEWLINE_OFFSET UNITYSDK_OFFSET(0x151249B0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_POPULATETEXTBACKINGARRAY_1_OFFSET UNITYSDK_OFFSET(0x15108800)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_POPULATETEXTBACKINGARRAY_OFFSET UNITYSDK_OFFSET(0x15130730)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_POPULATETEXTPROCESSINGARRAY_OFFSET UNITYSDK_OFFSET(0x15108820)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_PREPARE_OFFSET UNITYSDK_OFFSET(0x151083D0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_RESTOREWORDWRAPPINGSTATE_OFFSET UNITYSDK_OFFSET(0x15124030)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_SAVEGLYPHVERTEXINFO_OFFSET UNITYSDK_OFFSET(0x15125350)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_SAVESPRITEVERTEXINFO_OFFSET UNITYSDK_OFFSET(0x15129F70)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_SAVEWORDWRAPPINGSTATE_OFFSET UNITYSDK_OFFSET(0x151244A0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_SETARRAYSIZES_OFFSET UNITYSDK_OFFSET(0x151099C0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_VALIDATEHTMLTAG_OFFSET UNITYSDK_OFFSET(0x1511CEA0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1510C3E0)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextGenerator_TypeDefinitionIndex = 57793;

	class TextGenerator : public ::System::Object
	{
	public:
		static ::UnityEngine::TextCore::Text::TextGenerator_MissingCharacterEventCallback** StaticGet_OnMissingCharacter()
		{
			return (::UnityEngine::TextCore::Text::TextGenerator_MissingCharacterEventCallback**)Il2CppClass::FromTypeDefinitionIndex(TextGenerator_TypeDefinitionIndex)->GetStaticField(0x2A808, 2);
		}
		static ::UnityEngine::TextCore::Text::TextGenerator** StaticGet_s_TextGenerator()
		{
			return (::UnityEngine::TextCore::Text::TextGenerator**)Il2CppClass::FromTypeDefinitionIndex(TextGenerator_TypeDefinitionIndex)->GetStaticField(0x2A810, 2);
		}
		static ::System::Boolean* StaticGet_m_IsTextTruncated()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TextGenerator_TypeDefinitionIndex)->GetStaticField(0xCA08, 1);
		}
		::UnityEngine::TextCore::Text::TextBackingContainer m_TextBackingArray; // 0x10
		::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>* m_TextProcessingArray; // 0x20
		::System::Int32 m_InternalTextProcessingArraySize; // 0x28
		::System::Boolean m_VertexBufferAutoSizeReduction; // 0x2C
		::System::Byte _padding0[0x3];
		::Il2CppArray<::System::Char>* m_HtmlTag; // 0x30
		::UnityEngine::TextCore::Text::HighlightState m_HighlightState; // 0x38
		::System::Boolean m_IsIgnoringAlignment; // 0x4C
		::System::Byte _padding1[0x3];
		::Il2CppArray<::UnityEngine::Vector3>* m_RectTransformCorners; // 0x50
		::System::Single m_MarginWidth; // 0x58
		::System::Single m_MarginHeight; // 0x5C
		::System::Single m_PreferredWidth; // 0x60
		::System::Single m_PreferredHeight; // 0x64
		::UnityEngine::TextCore::Text::FontAsset* m_CurrentFontAsset; // 0x68
		::UnityEngine::Material* m_CurrentMaterial; // 0x70
		::System::Int32 m_CurrentMaterialIndex; // 0x78
		::System::Byte _padding2[0x4];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::TextCore::Text::MaterialReference> m_MaterialReferenceStack; // 0x80
		::System::Byte _padding3[0x50];
		::System::Single m_Padding; // 0xD8
		::System::Byte _padding4[0x4];
		::UnityEngine::TextCore::Text::SpriteAsset* m_CurrentSpriteAsset; // 0xE0
		::System::Int32 m_TotalCharacterCount; // 0xE8
		::System::Single m_FontSize; // 0xEC
		::System::Single m_FontScaleMultiplier; // 0xF0
		::System::Single m_CurrentFontSize; // 0xF4
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Single> m_SizeStack; // 0xF8
		::System::Byte _padding5[0x18];
		::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>* m_TextStyleStacks; // 0x118
		::System::Int32 m_TextStyleStackDepth; // 0x120
		::UnityEngine::TextCore::Text::FontStyles m_FontStyleInternal; // 0x124
		::UnityEngine::TextCore::Text::FontStyleStack m_FontStyleStack; // 0x128
		::System::Byte _padding6[0x2];
		::UnityEngine::TextCore::Text::TextFontWeight m_FontWeightInternal; // 0x134
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::TextCore::Text::TextFontWeight> m_FontWeightStack; // 0x138
		::System::Byte _padding7[0x18];
		::UnityEngine::TextCore::Text::TextAlignment m_LineJustification; // 0x158
		::System::Byte _padding8[0x4];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::TextCore::Text::TextAlignment> m_LineJustificationStack; // 0x160
		::System::Byte _padding9[0x18];
		::System::Single m_BaselineOffset; // 0x180
		::System::Byte _padding10[0x4];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Single> m_BaselineOffsetStack; // 0x188
		::System::Byte _padding11[0x18];
		::UnityEngine::Color32 m_FontColor32; // 0x1A8
		::UnityEngine::Color32 m_HtmlColor; // 0x1AC
		::UnityEngine::Color32 m_UnderlineColor; // 0x1B0
		::UnityEngine::Color32 m_StrikethroughColor; // 0x1B4
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::Color32> m_ColorStack; // 0x1B8
		::System::Byte _padding12[0x18];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::Color32> m_UnderlineColorStack; // 0x1D8
		::System::Byte _padding13[0x18];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::Color32> m_StrikethroughColorStack; // 0x1F8
		::System::Byte _padding14[0x18];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::Color32> m_HighlightColorStack; // 0x218
		::System::Byte _padding15[0x18];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::TextCore::Text::HighlightState> m_HighlightStateStack; // 0x238
		::System::Byte _padding16[0x28];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32> m_ItalicAngleStack; // 0x268
		::System::Byte _padding17[0x18];
		::UnityEngine::TextCore::Text::TextColorGradient* m_ColorGradientPreset; // 0x288
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::TextCore::Text::TextColorGradient*> m_ColorGradientStack; // 0x290
		::System::Byte _padding18[0x20];
		::System::Boolean m_ColorGradientPresetIsTinted; // 0x2B8
		::System::Byte _padding19[0x7];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32> m_ActionStack; // 0x2C0
		::System::Byte _padding20[0x18];
		::System::Single m_LineOffset; // 0x2E0
		::System::Single m_LineHeight; // 0x2E4
		::System::Boolean m_IsDrivenLineSpacing; // 0x2E8
		::System::Byte _padding21[0x3];
		::System::Single m_CSpacing; // 0x2EC
		::System::Single m_MonoSpacing; // 0x2F0
		::System::Single m_XAdvance; // 0x2F4
		::System::Single m_TagLineIndent; // 0x2F8
		::System::Single m_TagIndent; // 0x2FC
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Single> m_IndentStack; // 0x300
		::System::Byte _padding22[0x18];
		::System::Boolean m_TagNoParsing; // 0x320
		::System::Byte _padding23[0x3];
		::System::Int32 m_CharacterCount; // 0x324
		::System::Int32 m_FirstCharacterOfLine; // 0x328
		::System::Int32 m_LastCharacterOfLine; // 0x32C
		::System::Int32 m_FirstVisibleCharacterOfLine; // 0x330
		::System::Int32 m_LastVisibleCharacterOfLine; // 0x334
		::System::Single m_MaxLineAscender; // 0x338
		::System::Single m_MaxLineDescender; // 0x33C
		::System::Int32 m_LineNumber; // 0x340
		::System::Int32 m_LineVisibleCharacterCount; // 0x344
		::System::Int32 m_LineVisibleSpaceCount; // 0x348
		::System::Int32 m_FirstOverflowCharacterIndex; // 0x34C
		::System::Int32 m_PageNumber; // 0x350
		::System::Single m_MarginLeft; // 0x354
		::System::Single m_MarginRight; // 0x358
		::System::Single m_Width; // 0x35C
		::UnityEngine::TextCore::Text::Extents m_MeshExtents; // 0x360
		::System::Single m_MaxCapHeight; // 0x370
		::System::Single m_MaxAscender; // 0x374
		::System::Single m_MaxDescender; // 0x378
		::System::Boolean m_IsNewPage; // 0x37C
		::System::Boolean m_IsNonBreakingSpace; // 0x37D
		::System::Byte _padding24[0x2];
		::UnityEngine::TextCore::Text::WordWrapState m_SavedWordWrapState; // 0x380
		::UnityEngine::TextCore::Text::WordWrapState m_SavedLineState; // 0x718
		::UnityEngine::TextCore::Text::WordWrapState m_SavedEllipsisState; // 0xAB0
		::UnityEngine::TextCore::Text::WordWrapState m_SavedLastValidState; // 0xE48
		::UnityEngine::TextCore::Text::WordWrapState m_SavedSoftLineBreakState; // 0x11E0
		::UnityEngine::TextCore::Text::TextElementType m_TextElementType; // 0x1578
		::System::Boolean m_isTextLayoutPhase; // 0x1579
		::System::Byte _padding25[0x2];
		::System::Int32 m_SpriteIndex; // 0x157C
		::UnityEngine::Color32 m_SpriteColor; // 0x1580
		::System::Byte _padding26[0x4];
		::UnityEngine::TextCore::Text::TextElement* m_CachedTextElement; // 0x1588
		::UnityEngine::Color32 m_HighlightColor; // 0x1590
		::System::Single m_CharWidthAdjDelta; // 0x1594
		::System::Single m_MaxFontSize; // 0x1598
		::System::Single m_MinFontSize; // 0x159C
		::System::Int32 m_AutoSizeIterationCount; // 0x15A0
		::System::Int32 m_AutoSizeMaxIterationCount; // 0x15A4
		::System::Boolean m_IsAutoSizePointSizeSet; // 0x15A8
		::System::Byte _padding27[0x3];
		::System::Single m_StartOfLineAscender; // 0x15AC
		::System::Single m_LineSpacingDelta; // 0x15B0
		::System::Byte _padding28[0x4];
		::Il2CppArray<::UnityEngine::TextCore::Text::MaterialReference>* m_MaterialReferences; // 0x15B8
		::System::Int32 m_SpriteCount; // 0x15C0
		::System::Byte _padding29[0x4];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32> m_StyleStack; // 0x15C8
		::System::Byte _padding30[0x18];
		::UnityEngine::TextCore::Text::TextProcessingStack_1<::UnityEngine::TextCore::Text::WordWrapState> m_EllipsisInsertionCandidateStack; // 0x15E8
		::System::Byte _padding31[0x3B0];
		::System::Int32 m_SpriteAnimationId; // 0x19A0
		::System::Int32 m_ItalicAngle; // 0x19A4
		::UnityEngine::Vector3 m_FXScale; // 0x19A8
		::UnityEngine::Quaternion m_FXRotation; // 0x19B4
		::System::Int32 m_LastBaseGlyphIndex; // 0x19C4
		::System::Single m_PageAscender; // 0x19C8
		::System::Byte _padding32[0x4];
		::Il2CppArray<::UnityEngine::TextCore::Text::RichTextTagAttribute>* m_XmlAttribute; // 0x19D0
		::Il2CppArray<::System::Single>* m_AttributeParameterValues; // 0x19D8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* m_MaterialReferenceIndexLookup; // 0x19E0
		::System::Boolean m_IsCalculatingPreferredValues; // 0x19E8
		::System::Byte _padding33[0x7];
		::UnityEngine::TextCore::Text::SpriteAsset* m_DefaultSpriteAsset; // 0x19F0
		::System::Boolean m_TintSprite; // 0x19F8
		::System::Byte _padding34[0x7];
		::UnityEngine::TextCore::Text::TextGenerator_SpecialCharacter m_Ellipsis; // 0x1A00
		::UnityEngine::TextCore::Text::TextGenerator_SpecialCharacter m_Underline; // 0x1A20
		::Il2CppArray<::UnityEngine::TextCore::Text::TextElementInfo>* m_InternalTextElementInfo; // 0x1A40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR__CTOR_OFFSET))(this);
		}

		::System::Void Prepare(::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::TextGenerationSettings*, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_PREPARE_OFFSET))(this, E6B25E9CFD89148A, A4DF0356917B4031);
		}

		static ::System::Void GenerateText(::UnityEngine::TextCore::Text::TextGenerationSettings* A2EE92131F221271, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::UnityEngine::TextCore::Text::TextGenerationSettings*, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GENERATETEXT_OFFSET))(A2EE92131F221271, A4DF0356917B4031);
		}

		::UnityEngine::Vector2 CalculatePreferredValues(::System::Single& BCDD43F16ECADC69, ::UnityEngine::Vector2 A00124306745E9DB, ::System::Boolean FDE0B0102256C36F, ::UnityEngine::TextCore::Text::TextWrappingMode A893549E5689DEA3, ::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single&, ::UnityEngine::Vector2, ::System::Boolean, ::UnityEngine::TextCore::Text::TextWrappingMode, ::UnityEngine::TextCore::Text::TextGenerationSettings*, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_CALCULATEPREFERREDVALUES_OFFSET))(this, BCDD43F16ECADC69, A00124306745E9DB, FDE0B0102256C36F, A893549E5689DEA3, E6B25E9CFD89148A, A4DF0356917B4031);
		}

		::System::Void GetUnderlineSpecialCharacter(::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::TextGenerationSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GETUNDERLINESPECIALCHARACTER_OFFSET))(this, E6B25E9CFD89148A);
		}

		::System::Void GenerateTextMesh(::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::TextGenerationSettings*, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GENERATETEXTMESH_OFFSET))(this, E6B25E9CFD89148A, A4DF0356917B4031);
		}

		::System::Void ComputeMarginSize(::UnityEngine::Rect E06BE1C1951878ED, ::UnityEngine::Vector4 E73A2DCA5E2BE525)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_COMPUTEMARGINSIZE_OFFSET))(this, E06BE1C1951878ED, E73A2DCA5E2BE525);
		}

		::System::Void DrawUnderlineMesh(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::System::Single AEA6E3622890E17F, ::System::Single FD7D20B11A1D3BC1, ::System::Single EF2429CCFD339ABF, ::System::Single BF8247A4D6DD67D2, ::UnityEngine::Color32 E3C7479CE2B00C86, ::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Color32, ::UnityEngine::TextCore::Text::TextGenerationSettings*, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_DRAWUNDERLINEMESH_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493, AEA6E3622890E17F, FD7D20B11A1D3BC1, EF2429CCFD339ABF, BF8247A4D6DD67D2, E3C7479CE2B00C86, E6B25E9CFD89148A, A4DF0356917B4031);
		}

		::System::Void SaveSpriteVertexInfo(::UnityEngine::Color32 AD9BAD61EC021EAC, ::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color32, ::UnityEngine::TextCore::Text::TextGenerationSettings*, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_SAVESPRITEVERTEXINFO_OFFSET))(this, AD9BAD61EC021EAC, E6B25E9CFD89148A, A4DF0356917B4031);
		}

		::System::Void DoMissingGlyphCallback(::System::UInt32 EC554326AC7E2835, ::System::Int32 FEAEE28C8F9CD457, ::UnityEngine::TextCore::Text::FontAsset* BBDB337DA3C81BD8, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::UnityEngine::TextCore::Text::FontAsset*, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_DOMISSINGGLYPHCALLBACK_OFFSET))(this, EC554326AC7E2835, FEAEE28C8F9CD457, BBDB337DA3C81BD8, A4DF0356917B4031);
		}

		::System::Void InsertNewLine(::System::Int32 A9C7618D29BF4DC0, ::System::Single EEE25E615FE2E954, ::System::Single FC2A3630B5418BC4, ::System::Single B603D993AB59F954, ::System::Single F9443092F1D405B5, ::System::Single BE22BF0675833CD4, ::System::Single A3E33A54D93E6797, ::System::Single FD46E9970CDD20C2, ::System::Boolean& BF6919FD244DF312, ::System::Single& E9FD90B386CC8DC2, ::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean&, ::System::Single&, ::UnityEngine::TextCore::Text::TextGenerationSettings*, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_INSERTNEWLINE_OFFSET))(this, A9C7618D29BF4DC0, EEE25E615FE2E954, FC2A3630B5418BC4, B603D993AB59F954, F9443092F1D405B5, BE22BF0675833CD4, A3E33A54D93E6797, FD46E9970CDD20C2, BF6919FD244DF312, E9FD90B386CC8DC2, E6B25E9CFD89148A, A4DF0356917B4031);
		}

		static ::System::Boolean get_isTextTruncated()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GET_ISTEXTTRUNCATED_OFFSET))();
		}

		static ::UnityEngine::TextCore::Text::TextGenerator* GetTextGenerator()
		{
			return ((::UnityEngine::TextCore::Text::TextGenerator*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GETTEXTGENERATOR_OFFSET))();
		}

		::System::Int32 SetArraySizes(::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>* F26F61C80D2343D3, ::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*, ::UnityEngine::TextCore::Text::TextGenerationSettings*, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_SETARRAYSIZES_OFFSET))(this, F26F61C80D2343D3, E6B25E9CFD89148A, A4DF0356917B4031);
		}

		::System::Void GetEllipsisSpecialCharacter(::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::TextGenerationSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GETELLIPSISSPECIALCHARACTER_OFFSET))(this, E6B25E9CFD89148A);
		}

		::System::Void SaveWordWrappingState(::UnityEngine::TextCore::Text::WordWrapState& E4A1E691C4AF0F81, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::WordWrapState&, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_SAVEWORDWRAPPINGSTATE_OFFSET))(this, E4A1E691C4AF0F81, A49D34EC4D431153, A8641AFB2F850245, A4DF0356917B4031);
		}

		static ::System::Void ClearMesh(::System::Boolean F6DB7AC27D51FE3D, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::System::Boolean, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_CLEARMESH_OFFSET))(F6DB7AC27D51FE3D, A4DF0356917B4031);
		}

		::System::Void GetSpecialCharacters(::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::TextGenerationSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GETSPECIALCHARACTERS_OFFSET))(this, E6B25E9CFD89148A);
		}

		::System::Void PopulateTextBackingArray(::System::String* B24D3B263058C682, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_POPULATETEXTBACKINGARRAY_OFFSET))(this, B24D3B263058C682, BE821AEA28752116, A766843D968F3F74);
		}

		::UnityEngine::TextCore::Text::TextElement* GetTextElement(::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A, ::System::UInt32 EC554326AC7E2835, ::UnityEngine::TextCore::Text::FontAsset* BBDB337DA3C81BD8, ::UnityEngine::TextCore::Text::FontStyles BEC313B24EC09BEB, ::UnityEngine::TextCore::Text::TextFontWeight B124DDA1A6312569, ::System::Boolean& B855A7EE1A5C9542)
		{
			return ((::UnityEngine::TextCore::Text::TextElement*(*)(::PVOID, ::UnityEngine::TextCore::Text::TextGenerationSettings*, ::System::UInt32, ::UnityEngine::TextCore::Text::FontAsset*, ::UnityEngine::TextCore::Text::FontStyles, ::UnityEngine::TextCore::Text::TextFontWeight, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GETTEXTELEMENT_OFFSET))(this, E6B25E9CFD89148A, EC554326AC7E2835, BBDB337DA3C81BD8, BEC313B24EC09BEB, B124DDA1A6312569, B855A7EE1A5C9542);
		}

		::System::Boolean ValidateHtmlTag(::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>* E301D22FEF806267, ::System::Int32 B767C25FFE5994C1, ::System::Int32& F12AB788CF9827D5, ::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*, ::System::Int32, ::System::Int32&, ::UnityEngine::TextCore::Text::TextGenerationSettings*, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_VALIDATEHTMLTAG_OFFSET))(this, E301D22FEF806267, B767C25FFE5994C1, F12AB788CF9827D5, E6B25E9CFD89148A, A4DF0356917B4031);
		}

		::System::Void DrawTextHighlight(::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::UnityEngine::Color32 B6EDC83CDA48F694, ::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Color32, ::UnityEngine::TextCore::Text::TextGenerationSettings*, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_DRAWTEXTHIGHLIGHT_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493, B6EDC83CDA48F694, E6B25E9CFD89148A, A4DF0356917B4031);
		}

		::System::Void PopulateTextBackingArray_1(::System::String* B24D3B263058C682)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_POPULATETEXTBACKINGARRAY_1_OFFSET))(this, B24D3B263058C682);
		}

		::System::Void PopulateTextProcessingArray(::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::TextGenerationSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_POPULATETEXTPROCESSINGARRAY_OFFSET))(this, E6B25E9CFD89148A);
		}

		static ::UnityEngine::Vector2 GetPreferredValues(::UnityEngine::TextCore::Text::TextGenerationSettings* A2EE92131F221271, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::TextCore::Text::TextGenerationSettings*, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GETPREFERREDVALUES_OFFSET))(A2EE92131F221271, A4DF0356917B4031);
		}

		::System::Void SaveGlyphVertexInfo(::System::Single FE4BFAE9C9B75F03, ::System::Single E13514C30E16F50E, ::UnityEngine::Color32 AD9BAD61EC021EAC, ::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::Color32, ::UnityEngine::TextCore::Text::TextGenerationSettings*, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_SAVEGLYPHVERTEXINFO_OFFSET))(this, FE4BFAE9C9B75F03, E13514C30E16F50E, AD9BAD61EC021EAC, E6B25E9CFD89148A, A4DF0356917B4031);
		}

		::System::Int32 RestoreWordWrappingState(::UnityEngine::TextCore::Text::WordWrapState& E4A1E691C4AF0F81, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::TextCore::Text::WordWrapState&, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_RESTOREWORDWRAPPINGSTATE_OFFSET))(this, E4A1E691C4AF0F81, A4DF0356917B4031);
		}

		::UnityEngine::Vector2 GetPreferredValuesInternal(::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::TextCore::Text::TextGenerationSettings*, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_GETPREFERREDVALUESINTERNAL_OFFSET))(this, E6B25E9CFD89148A, A4DF0356917B4031);
		}

		::System::Void ClearMarkupTagAttributes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATOR_CLEARMARKUPTAGATTRIBUTES_OFFSET))(this);
		}
	};
}
