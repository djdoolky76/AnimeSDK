#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/GlyphRenderMode.h"
#include "unitysdk/UnityEngine/TextCore/Text/FontStyles.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextAlignment.h"
#include "unitysdk/UnityEngine/FontStyle.h"
#include "unitysdk/UnityEngine/TextAnchor.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextBackingContainer.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextProcessingElement.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextProcessingStack_1.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Color32.h"

namespace UnityEngine::TextCore::Text { class TextGenerationSettings; }
namespace UnityEngine::TextCore::Text { class TextInfo; }
namespace UnityEngine::TextCore::Text { class TextStyle; }

#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_ADJUSTLINEOFFSET_OFFSET UNITYSDK_OFFSET(0x150E9120)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_APPROXIMATELY_OFFSET UNITYSDK_OFFSET(0x150E9490)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_CONVERTTOFLOAT_1_OFFSET UNITYSDK_OFFSET(0x150E8C60)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_CONVERTTOFLOAT_OFFSET UNITYSDK_OFFSET(0x150E94C0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_CONVERTTOUTF32_OFFSET UNITYSDK_OFFSET(0x150E9450)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_FILLCHARACTERVERTEXBUFFERS_OFFSET UNITYSDK_OFFSET(0x150E9B60)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_FILLSPRITEVERTEXBUFFERS_OFFSET UNITYSDK_OFFSET(0x150EB570)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GAMMATOLINEAR_1_OFFSET UNITYSDK_OFFSET(0x150E8FE0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GAMMATOLINEAR_OFFSET UNITYSDK_OFFSET(0x150E8DE0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETATTRIBUTEPARAMETERS_OFFSET UNITYSDK_OFFSET(0x150E8B80)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETMARKUPTAGHASHCODE_1_OFFSET UNITYSDK_OFFSET(0x150EC410)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETMARKUPTAGHASHCODE_OFFSET UNITYSDK_OFFSET(0x150E6E40)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETSTYLEHASHCODE_1_OFFSET UNITYSDK_OFFSET(0x150EAD50)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETSTYLEHASHCODE_OFFSET UNITYSDK_OFFSET(0x150E7160)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETSTYLE_OFFSET UNITYSDK_OFFSET(0x150E7280)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETUTF16_1_OFFSET UNITYSDK_OFFSET(0x150EB260)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETUTF16_OFFSET UNITYSDK_OFFSET(0x150E9980)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETUTF32_1_OFFSET UNITYSDK_OFFSET(0x150EC520)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETUTF32_OFFSET UNITYSDK_OFFSET(0x150E9660)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_HEXCHARSTOCOLOR_1_OFFSET UNITYSDK_OFFSET(0x150E8020)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_HEXCHARSTOCOLOR_OFFSET UNITYSDK_OFFSET(0x150E7AE0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_HEXTOINT_OFFSET UNITYSDK_OFFSET(0x150E7E70)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_INSERTCLOSINGSTYLETAG_OFFSET UNITYSDK_OFFSET(0x150EB100)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_INSERTCLOSINGTEXTSTYLE_OFFSET UNITYSDK_OFFSET(0x150E9880)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_INSERTOPENINGSTYLETAG_OFFSET UNITYSDK_OFFSET(0x150E9590)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_INSERTOPENINGTEXTSTYLE_OFFSET UNITYSDK_OFFSET(0x150E79F0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_INSERTTEXTSTYLEINTEXTPROCESSINGARRAY_OFFSET UNITYSDK_OFFSET(0x150E7470)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_ISBASEGLYPH_OFFSET UNITYSDK_OFFSET(0x150E7E90)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_ISBITMAPRENDERING_OFFSET UNITYSDK_OFFSET(0x150E9460)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_ISCJK_OFFSET UNITYSDK_OFFSET(0x150EAE70)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_ISHANGUL_OFFSET UNITYSDK_OFFSET(0x150E9AB0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_ISVALIDUTF16_OFFSET UNITYSDK_OFFSET(0x150EC330)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_ISVALIDUTF32_OFFSET UNITYSDK_OFFSET(0x150EB3A0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_LEGACYALIGNMENTTONEWALIGNMENT_OFFSET UNITYSDK_OFFSET(0x150E9570)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_LEGACYSTYLETONEWSTYLE_OFFSET UNITYSDK_OFFSET(0x150E8DD0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_MINALPHA_OFFSET UNITYSDK_OFFSET(0x150E9060)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_PACKUV_OFFSET UNITYSDK_OFFSET(0x150E9B20)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_REPLACECLOSINGSTYLETAG_OFFSET UNITYSDK_OFFSET(0x150EAF70)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_REPLACEOPENINGSTYLETAG_1_OFFSET UNITYSDK_OFFSET(0x150EAC00)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_REPLACEOPENINGSTYLETAG_OFFSET UNITYSDK_OFFSET(0x150E7010)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_RESIZELINEEXTENTS_OFFSET UNITYSDK_OFFSET(0x150E8970)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_TOUPPERASCIIFAST_1_OFFSET UNITYSDK_OFFSET(0x150E6FC0)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_TOUPPERASCIIFAST_OFFSET UNITYSDK_OFFSET(0x150E8B40)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_TOUPPERFAST_OFFSET UNITYSDK_OFFSET(0x150E9530)
#define UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES__CCTOR_OFFSET UNITYSDK_OFFSET(0x150EB540)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextGeneratorUtilities_TypeDefinitionIndex = 57738;

	class TextGeneratorUtilities : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector2* StaticGet_largeNegativeVector2()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(TextGeneratorUtilities_TypeDefinitionIndex)->GetStaticField(0xCA0C, 1);
		}
		static ::UnityEngine::Vector2* StaticGet_largePositiveVector2()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(TextGeneratorUtilities_TypeDefinitionIndex)->GetStaticField(0xCA14, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES__CCTOR_OFFSET))();
		}

		static ::System::Int32 GetMarkupTagHashCode(::UnityEngine::TextCore::Text::TextBackingContainer F2D06626DB40AC45, ::System::Int32 FE39B2438C786658)
		{
			return ((::System::Int32(*)(::UnityEngine::TextCore::Text::TextBackingContainer, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETMARKUPTAGHASHCODE_OFFSET))(F2D06626DB40AC45, FE39B2438C786658);
		}

		static ::System::Boolean ReplaceOpeningStyleTag(::Il2CppArray<::System::UInt32>*& B24D3B263058C682, ::System::Int32 B6509AEC43CB97D5, ::System::Int32& F244B64C57359A8F, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*& F9E2F3BECB96457F, ::System::Int32& E26A190C9ECEBB14, ::System::Int32& B72E5F890C551E22, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>*& A22EB021C1D6030A, ::UnityEngine::TextCore::Text::TextGenerationSettings*& E6B25E9CFD89148A)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::UInt32>*&, ::System::Int32, ::System::Int32&, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*&, ::System::Int32&, ::System::Int32&, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>*&, ::UnityEngine::TextCore::Text::TextGenerationSettings*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_REPLACEOPENINGSTYLETAG_OFFSET))(B24D3B263058C682, B6509AEC43CB97D5, F244B64C57359A8F, F9E2F3BECB96457F, E26A190C9ECEBB14, B72E5F890C551E22, A22EB021C1D6030A, E6B25E9CFD89148A);
		}

		static ::System::Void InsertOpeningTextStyle(::UnityEngine::TextCore::Text::TextStyle* BF5A4BA0841CCB5A, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*& F9E2F3BECB96457F, ::System::Int32& E26A190C9ECEBB14, ::System::Int32& B72E5F890C551E22, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>*& A22EB021C1D6030A, ::UnityEngine::TextCore::Text::TextGenerationSettings*& E6B25E9CFD89148A)
		{
			return ((::System::Void(*)(::UnityEngine::TextCore::Text::TextStyle*, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*&, ::System::Int32&, ::System::Int32&, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>*&, ::UnityEngine::TextCore::Text::TextGenerationSettings*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_INSERTOPENINGTEXTSTYLE_OFFSET))(BF5A4BA0841CCB5A, F9E2F3BECB96457F, E26A190C9ECEBB14, B72E5F890C551E22, A22EB021C1D6030A, E6B25E9CFD89148A);
		}

		static ::UnityEngine::Color32 HexCharsToColor(::Il2CppArray<::System::Char>* FD5D87FD0D72D4AC, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A766843D968F3F74)
		{
			return ((::UnityEngine::Color32(*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_HEXCHARSTOCOLOR_OFFSET))(FD5D87FD0D72D4AC, B767C25FFE5994C1, A766843D968F3F74);
		}

		static ::System::Boolean IsBaseGlyph(::System::UInt32 A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_ISBASEGLYPH_OFFSET))(A9CF98C4ADA39894);
		}

		static ::UnityEngine::Color32 HexCharsToColor_1(::Il2CppArray<::System::Char>* FD5D87FD0D72D4AC, ::System::Int32 FB7A248D0052C63F)
		{
			return ((::UnityEngine::Color32(*)(::Il2CppArray<::System::Char>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_HEXCHARSTOCOLOR_1_OFFSET))(FD5D87FD0D72D4AC, FB7A248D0052C63F);
		}

		static ::System::Void ResizeLineExtents(::System::Int32 F0C4195D45FF4AC5, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::System::Int32, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_RESIZELINEEXTENTS_OFFSET))(F0C4195D45FF4AC5, A4DF0356917B4031);
		}

		static ::System::Int32 GetStyleHashCode(::Il2CppArray<::System::UInt32>*& A2844BA7B3ADC246, ::System::Int32 A49D34EC4D431153, ::System::Int32& F3087428A97E78EE)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::UInt32>*&, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETSTYLEHASHCODE_OFFSET))(A2844BA7B3ADC246, A49D34EC4D431153, F3087428A97E78EE);
		}

		static ::System::Int32 GetAttributeParameters(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A766843D968F3F74, ::Il2CppArray<::System::Single>*& ADEAA7EFA6EC9F9F)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETATTRIBUTEPARAMETERS_OFFSET))(E301D22FEF806267, B767C25FFE5994C1, A766843D968F3F74, ADEAA7EFA6EC9F9F);
		}

		static ::UnityEngine::TextCore::Text::FontStyles LegacyStyleToNewStyle(::UnityEngine::FontStyle BEC313B24EC09BEB)
		{
			return ((::UnityEngine::TextCore::Text::FontStyles(*)(::UnityEngine::FontStyle))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_LEGACYSTYLETONEWSTYLE_OFFSET))(BEC313B24EC09BEB);
		}

		static ::UnityEngine::Color32 GammaToLinear(::UnityEngine::Color32 A9CF98C4ADA39894)
		{
			return ((::UnityEngine::Color32(*)(::UnityEngine::Color32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GAMMATOLINEAR_OFFSET))(A9CF98C4ADA39894);
		}

		static ::UnityEngine::Color MinAlpha(::UnityEngine::Color F462F3258057AC42, ::UnityEngine::Color FC0F5E5C5A7EE448)
		{
			return ((::UnityEngine::Color(*)(::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_MINALPHA_OFFSET))(F462F3258057AC42, FC0F5E5C5A7EE448);
		}

		static ::UnityEngine::TextCore::Text::TextStyle* GetStyle(::UnityEngine::TextCore::Text::TextGenerationSettings* F09E7AA0127B21FD, ::System::Int32 FF54D804B60E0384)
		{
			return ((::UnityEngine::TextCore::Text::TextStyle*(*)(::UnityEngine::TextCore::Text::TextGenerationSettings*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETSTYLE_OFFSET))(F09E7AA0127B21FD, FF54D804B60E0384);
		}

		static ::System::Void AdjustLineOffset(::System::Int32 B767C25FFE5994C1, ::System::Int32 F12AB788CF9827D5, ::System::Single A9B543FB0CE9D405, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Single, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_ADJUSTLINEOFFSET_OFFSET))(B767C25FFE5994C1, F12AB788CF9827D5, A9B543FB0CE9D405, A4DF0356917B4031);
		}

		static ::System::UInt32 ConvertToUTF32(::System::UInt32 B5D6EC5C1DB62F41, ::System::UInt32 F5F72B88A9E9EDA2)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_CONVERTTOUTF32_OFFSET))(B5D6EC5C1DB62F41, F5F72B88A9E9EDA2);
		}

		static ::System::Boolean IsBitmapRendering(::UnityEngine::TextCore::LowLevel::GlyphRenderMode F461047B2E34835B)
		{
			return ((::System::Boolean(*)(::UnityEngine::TextCore::LowLevel::GlyphRenderMode))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_ISBITMAPRENDERING_OFFSET))(F461047B2E34835B);
		}

		static ::System::Boolean Approximately(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_APPROXIMATELY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Single ConvertToFloat(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Single(*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_CONVERTTOFLOAT_OFFSET))(E301D22FEF806267, B767C25FFE5994C1, A766843D968F3F74);
		}

		static ::System::Char ToUpperFast(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Char(*)(::System::Char))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_TOUPPERFAST_OFFSET))(A9CF98C4ADA39894);
		}

		static ::UnityEngine::TextCore::Text::TextAlignment LegacyAlignmentToNewAlignment(::UnityEngine::TextAnchor B047D8644A566BBB)
		{
			return ((::UnityEngine::TextCore::Text::TextAlignment(*)(::UnityEngine::TextAnchor))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_LEGACYALIGNMENTTONEWALIGNMENT_OFFSET))(B047D8644A566BBB);
		}

		static ::System::Void InsertOpeningStyleTag(::UnityEngine::TextCore::Text::TextStyle* BF5A4BA0841CCB5A, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*& F9E2F3BECB96457F, ::System::Int32& E26A190C9ECEBB14, ::System::Int32& B72E5F890C551E22, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>*& A22EB021C1D6030A, ::UnityEngine::TextCore::Text::TextGenerationSettings*& E6B25E9CFD89148A)
		{
			return ((::System::Void(*)(::UnityEngine::TextCore::Text::TextStyle*, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*&, ::System::Int32&, ::System::Int32&, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>*&, ::UnityEngine::TextCore::Text::TextGenerationSettings*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_INSERTOPENINGSTYLETAG_OFFSET))(BF5A4BA0841CCB5A, F9E2F3BECB96457F, E26A190C9ECEBB14, B72E5F890C551E22, A22EB021C1D6030A, E6B25E9CFD89148A);
		}

		static ::System::UInt32 GetUTF32(::UnityEngine::TextCore::Text::TextBackingContainer A2844BA7B3ADC246, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::UInt32(*)(::UnityEngine::TextCore::Text::TextBackingContainer, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETUTF32_OFFSET))(A2844BA7B3ADC246, A9C7618D29BF4DC0);
		}

		static ::System::Void InsertClosingTextStyle(::UnityEngine::TextCore::Text::TextStyle* BF5A4BA0841CCB5A, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*& F9E2F3BECB96457F, ::System::Int32& E26A190C9ECEBB14, ::System::Int32& B72E5F890C551E22, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>*& A22EB021C1D6030A, ::UnityEngine::TextCore::Text::TextGenerationSettings*& E6B25E9CFD89148A)
		{
			return ((::System::Void(*)(::UnityEngine::TextCore::Text::TextStyle*, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*&, ::System::Int32&, ::System::Int32&, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>*&, ::UnityEngine::TextCore::Text::TextGenerationSettings*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_INSERTCLOSINGTEXTSTYLE_OFFSET))(BF5A4BA0841CCB5A, F9E2F3BECB96457F, E26A190C9ECEBB14, B72E5F890C551E22, A22EB021C1D6030A, E6B25E9CFD89148A);
		}

		static ::System::UInt32 GetUTF16(::Il2CppArray<::System::UInt32>* A2844BA7B3ADC246, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETUTF16_OFFSET))(A2844BA7B3ADC246, A9C7618D29BF4DC0);
		}

		static ::System::Boolean IsHangul(::System::UInt32 A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_ISHANGUL_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::Char ToUpperASCIIFast(::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Char(*)(::System::Char))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_TOUPPERASCIIFAST_OFFSET))(A9CF98C4ADA39894);
		}

		static ::UnityEngine::Vector2 PackUV(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single BE6B880A8A179B1B)
		{
			return ((::UnityEngine::Vector2(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_PACKUV_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, BE6B880A8A179B1B);
		}

		static ::System::Void FillCharacterVertexBuffers(::System::Int32 A9C7618D29BF4DC0, ::System::Boolean EBD60FFB5951D35A, ::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Boolean, ::UnityEngine::TextCore::Text::TextGenerationSettings*, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_FILLCHARACTERVERTEXBUFFERS_OFFSET))(A9C7618D29BF4DC0, EBD60FFB5951D35A, E6B25E9CFD89148A, A4DF0356917B4031);
		}

		static ::System::Boolean ReplaceOpeningStyleTag_1(::UnityEngine::TextCore::Text::TextBackingContainer& B24D3B263058C682, ::System::Int32 B6509AEC43CB97D5, ::System::Int32& F244B64C57359A8F, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*& F9E2F3BECB96457F, ::System::Int32& E26A190C9ECEBB14, ::System::Int32& B72E5F890C551E22, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>*& A22EB021C1D6030A, ::UnityEngine::TextCore::Text::TextGenerationSettings*& E6B25E9CFD89148A)
		{
			return ((::System::Boolean(*)(::UnityEngine::TextCore::Text::TextBackingContainer&, ::System::Int32, ::System::Int32&, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*&, ::System::Int32&, ::System::Int32&, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>*&, ::UnityEngine::TextCore::Text::TextGenerationSettings*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_REPLACEOPENINGSTYLETAG_1_OFFSET))(B24D3B263058C682, B6509AEC43CB97D5, F244B64C57359A8F, F9E2F3BECB96457F, E26A190C9ECEBB14, B72E5F890C551E22, A22EB021C1D6030A, E6B25E9CFD89148A);
		}

		static ::System::Boolean IsCJK(::System::UInt32 A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_ISCJK_OFFSET))(A9CF98C4ADA39894);
		}

		static ::System::Void ReplaceClosingStyleTag(::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*& F9E2F3BECB96457F, ::System::Int32& E26A190C9ECEBB14, ::System::Int32& B72E5F890C551E22, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>*& A22EB021C1D6030A, ::UnityEngine::TextCore::Text::TextGenerationSettings*& E6B25E9CFD89148A)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*&, ::System::Int32&, ::System::Int32&, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>*&, ::UnityEngine::TextCore::Text::TextGenerationSettings*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_REPLACECLOSINGSTYLETAG_OFFSET))(F9E2F3BECB96457F, E26A190C9ECEBB14, B72E5F890C551E22, A22EB021C1D6030A, E6B25E9CFD89148A);
		}

		static ::System::Single ConvertToFloat_1(::Il2CppArray<::System::Char>* E301D22FEF806267, ::System::Int32 B767C25FFE5994C1, ::System::Int32 A766843D968F3F74, ::System::Int32& F8E6734987784002)
		{
			return ((::System::Single(*)(::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_CONVERTTOFLOAT_1_OFFSET))(E301D22FEF806267, B767C25FFE5994C1, A766843D968F3F74, F8E6734987784002);
		}

		static ::System::Void InsertClosingStyleTag(::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*& F9E2F3BECB96457F, ::System::Int32& E26A190C9ECEBB14, ::System::Int32& B72E5F890C551E22, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>*& A22EB021C1D6030A, ::UnityEngine::TextCore::Text::TextGenerationSettings*& E6B25E9CFD89148A)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*&, ::System::Int32&, ::System::Int32&, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>*&, ::UnityEngine::TextCore::Text::TextGenerationSettings*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_INSERTCLOSINGSTYLETAG_OFFSET))(F9E2F3BECB96457F, E26A190C9ECEBB14, B72E5F890C551E22, A22EB021C1D6030A, E6B25E9CFD89148A);
		}

		static ::System::UInt32 GetUTF16_1(::UnityEngine::TextCore::Text::TextBackingContainer A2844BA7B3ADC246, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::UInt32(*)(::UnityEngine::TextCore::Text::TextBackingContainer, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETUTF16_1_OFFSET))(A2844BA7B3ADC246, A9C7618D29BF4DC0);
		}

		static ::System::UInt32 HexToInt(::System::Char F3C2BA6839587B67)
		{
			return ((::System::UInt32(*)(::System::Char))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_HEXTOINT_OFFSET))(F3C2BA6839587B67);
		}

		static ::System::Boolean IsValidUTF32(::UnityEngine::TextCore::Text::TextBackingContainer A2844BA7B3ADC246, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::UnityEngine::TextCore::Text::TextBackingContainer, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_ISVALIDUTF32_OFFSET))(A2844BA7B3ADC246, A49D34EC4D431153);
		}

		static ::System::Void FillSpriteVertexBuffers(::System::Int32 A9C7618D29BF4DC0, ::System::Boolean EBD60FFB5951D35A, ::UnityEngine::TextCore::Text::TextGenerationSettings* E6B25E9CFD89148A, ::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Boolean, ::UnityEngine::TextCore::Text::TextGenerationSettings*, ::UnityEngine::TextCore::Text::TextInfo*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_FILLSPRITEVERTEXBUFFERS_OFFSET))(A9C7618D29BF4DC0, EBD60FFB5951D35A, E6B25E9CFD89148A, A4DF0356917B4031);
		}

		static ::System::Boolean IsValidUTF16(::UnityEngine::TextCore::Text::TextBackingContainer A2844BA7B3ADC246, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::UnityEngine::TextCore::Text::TextBackingContainer, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_ISVALIDUTF16_OFFSET))(A2844BA7B3ADC246, A49D34EC4D431153);
		}

		static ::System::Int32 GetMarkupTagHashCode_1(::Il2CppArray<::System::UInt32>* F2D06626DB40AC45, ::System::Int32 FE39B2438C786658)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETMARKUPTAGHASHCODE_1_OFFSET))(F2D06626DB40AC45, FE39B2438C786658);
		}

		static ::System::Void InsertTextStyleInTextProcessingArray(::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*& F9E2F3BECB96457F, ::System::Int32& E26A190C9ECEBB14, ::Il2CppArray<::System::UInt32>* F2D06626DB40AC45, ::System::Int32& B72E5F890C551E22, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>*& A22EB021C1D6030A, ::UnityEngine::TextCore::Text::TextGenerationSettings*& E6B25E9CFD89148A)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingElement>*&, ::System::Int32&, ::Il2CppArray<::System::UInt32>*, ::System::Int32&, ::Il2CppArray<::UnityEngine::TextCore::Text::TextProcessingStack_1<::System::Int32>>*&, ::UnityEngine::TextCore::Text::TextGenerationSettings*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_INSERTTEXTSTYLEINTEXTPROCESSINGARRAY_OFFSET))(F9E2F3BECB96457F, E26A190C9ECEBB14, F2D06626DB40AC45, B72E5F890C551E22, A22EB021C1D6030A, E6B25E9CFD89148A);
		}

		static ::System::UInt32 GetUTF32_1(::Il2CppArray<::System::UInt32>* A2844BA7B3ADC246, ::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETUTF32_1_OFFSET))(A2844BA7B3ADC246, A9C7618D29BF4DC0);
		}

		static ::System::Byte GammaToLinear_1(::System::Byte E195662459BB85EA)
		{
			return ((::System::Byte(*)(::System::Byte))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GAMMATOLINEAR_1_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 GetStyleHashCode_1(::UnityEngine::TextCore::Text::TextBackingContainer& A2844BA7B3ADC246, ::System::Int32 A49D34EC4D431153, ::System::Int32& F3087428A97E78EE)
		{
			return ((::System::Int32(*)(::UnityEngine::TextCore::Text::TextBackingContainer&, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_GETSTYLEHASHCODE_1_OFFSET))(A2844BA7B3ADC246, A49D34EC4D431153, F3087428A97E78EE);
		}

		static ::System::UInt32 ToUpperASCIIFast_1(::System::UInt32 A9CF98C4ADA39894)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_TEXTGENERATORUTILITIES_TOUPPERASCIIFAST_1_OFFSET))(A9CF98C4ADA39894);
		}
	};
}
