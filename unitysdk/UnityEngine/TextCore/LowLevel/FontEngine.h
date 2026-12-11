#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/FontEngineError.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/GlyphLoadFlags.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/GlyphMarshallingStruct.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/GlyphPackingMode.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/GlyphPairAdjustmentRecord.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/GlyphRenderMode.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/LigatureSubstitutionRecord.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/MarkToBaseAdjustmentRecord.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/MarkToMarkAdjustmentRecord.h"
#include "unitysdk/UnityEngine/TextCore/GlyphRect.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/FontReference.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/MultipleSubstitutionRecord.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/SingleSubstitutionRecord.h"
#include "unitysdk/UnityEngine/TextCore/FaceInfo.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Font; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::TextCore { class Glyph; }

#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETALLMULTIPLESUBSTITUTIONRECORDS_OFFSET UNITYSDK_OFFSET(0x150E47A0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETALLSINGLESUBSTITUTIONRECORDS_OFFSET UNITYSDK_OFFSET(0x150E3670)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETFACEINFO_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150E3030)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETFACEINFO_OFFSET UNITYSDK_OFFSET(0x150E2FC0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHINDEX_OFFSET UNITYSDK_OFFSET(0x150E3620)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHPAIRADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x150E2BB0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHPAIRADJUSTMENTTABLE_OFFSET UNITYSDK_OFFSET(0x150E3230)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETLIGATURESUBSTITUTIONRECORDSFROMMARSHALLINGARRAY_OFFSET UNITYSDK_OFFSET(0x150E2FA0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETLIGATURESUBSTITUTIONRECORDS_1_OFFSET UNITYSDK_OFFSET(0x150E2A70)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETLIGATURESUBSTITUTIONRECORDS_OFFSET UNITYSDK_OFFSET(0x150E2A30)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETMARKTOBASEADJUSTMENTRECORDSFROMMARSHALLINGARRAY_OFFSET UNITYSDK_OFFSET(0x150E2EE0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETMARKTOBASEADJUSTMENTRECORDS_1_OFFSET UNITYSDK_OFFSET(0x150E3D30)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETMARKTOBASEADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x150E2D90)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETMARKTOMARKADJUSTMENTRECORDSFROMMARSHALLINGARRAY_OFFSET UNITYSDK_OFFSET(0x150E3510)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETMARKTOMARKADJUSTMENTRECORDS_1_OFFSET UNITYSDK_OFFSET(0x150E4810)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETMARKTOMARKADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x150E33C0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETPAIRADJUSTMENTRECORDSFROMMARSHALLINGARRAY_OFFSET UNITYSDK_OFFSET(0x150E2D10)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_INITIALIZEFONTENGINE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150E33A0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_INITIALIZEFONTENGINE_OFFSET UNITYSDK_OFFSET(0x150E3370)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_1_OFFSET UNITYSDK_OFFSET(0x150E2EF0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_2_OFFSET UNITYSDK_OFFSET(0x150E2F30)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_3_OFFSET UNITYSDK_OFFSET(0x150E3630)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_OFFSET UNITYSDK_OFFSET(0x150E2D30)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_WITH_SIZE_AND_FACEINDEX_FROMFONT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150E2F80)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_WITH_SIZE_AND_FACEINDEX_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150E2D20)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_WITH_SIZE_BY_FAMILYNAME_AND_STYLENAME_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150E2D80)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_WITH_SIZE_FROMFONT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150E2F70)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_POPULATELIGATURESUBSTITUTIONRECORDMARSHALLINGARRAY_OFFSET UNITYSDK_OFFSET(0x150E2F90)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_POPULATEMARKTOBASEADJUSTMENTRECORDMARSHALLINGARRAY_OFFSET UNITYSDK_OFFSET(0x150E2ED0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_POPULATEMARKTOMARKADJUSTMENTRECORDMARSHALLINGARRAY_OFFSET UNITYSDK_OFFSET(0x150E3500)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_POPULATEPAIRADJUSTMENTRECORDMARSHALLINGARRAY_FROM_KERNTABLE_OFFSET UNITYSDK_OFFSET(0x150E2D00)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_RESETATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0x150E33B0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_SETTEXTUREUPLOADMODE_OFFSET UNITYSDK_OFFSET(0x150E47B0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHSTOTEXTURE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150E2FB0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHSTOTEXTURE_OFFSET UNITYSDK_OFFSET(0x150E3D70)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHTOTEXTURE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150E3D10)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHTOTEXTURE_OFFSET UNITYSDK_OFFSET(0x150E3680)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHINDEXVALUE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150E3610)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHINDEXVALUE_OFFSET UNITYSDK_OFFSET(0x150E3520)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHUNICODEVALUE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150E2A20)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHUNICODEVALUE_OFFSET UNITYSDK_OFFSET(0x150E3140)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETSYSTEMFONTREFERENCE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150E3D20)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETSYSTEMFONTREFERENCE_OFFSET UNITYSDK_OFFSET(0x150E47C0)
#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE__CCTOR_OFFSET UNITYSDK_OFFSET(0x150E3040)

namespace UnityEngine::TextCore::LowLevel
{
	inline static constexpr unsigned int FontEngine_TypeDefinitionIndex = 61038;

	class FontEngine : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::TextCore::Glyph*>** StaticGet_s_GlyphLookupDictionary()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::TextCore::Glyph*>**)Il2CppClass::FromTypeDefinitionIndex(FontEngine_TypeDefinitionIndex)->GetStaticField(0x2A740, 2);
		}
		static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>** StaticGet_s_GlyphMarshallingStruct_IN()
		{
			return (::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>**)Il2CppClass::FromTypeDefinitionIndex(FontEngine_TypeDefinitionIndex)->GetStaticField(0x2A748, 2);
		}
		static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>** StaticGet_s_GlyphMarshallingStruct_OUT()
		{
			return (::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>**)Il2CppClass::FromTypeDefinitionIndex(FontEngine_TypeDefinitionIndex)->GetStaticField(0x2A750, 2);
		}
		static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord>** StaticGet_s_MarkToBaseAdjustmentRecords_MarshallingArray()
		{
			return (::Il2CppArray<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord>**)Il2CppClass::FromTypeDefinitionIndex(FontEngine_TypeDefinitionIndex)->GetStaticField(0x2A758, 2);
		}
		static ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>** StaticGet_s_UsedGlyphRects()
		{
			return (::Il2CppArray<::UnityEngine::TextCore::GlyphRect>**)Il2CppClass::FromTypeDefinitionIndex(FontEngine_TypeDefinitionIndex)->GetStaticField(0x2A760, 2);
		}
		static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::LigatureSubstitutionRecord>** StaticGet_s_LigatureSubstitutionRecords_MarshallingArray()
		{
			return (::Il2CppArray<::UnityEngine::TextCore::LowLevel::LigatureSubstitutionRecord>**)Il2CppClass::FromTypeDefinitionIndex(FontEngine_TypeDefinitionIndex)->GetStaticField(0x2A768, 2);
		}
		static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord>** StaticGet_s_MarkToMarkAdjustmentRecords_MarshallingArray()
		{
			return (::Il2CppArray<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord>**)Il2CppClass::FromTypeDefinitionIndex(FontEngine_TypeDefinitionIndex)->GetStaticField(0x2A770, 2);
		}
		static ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>** StaticGet_s_FreeGlyphRects()
		{
			return (::Il2CppArray<::UnityEngine::TextCore::GlyphRect>**)Il2CppClass::FromTypeDefinitionIndex(FontEngine_TypeDefinitionIndex)->GetStaticField(0x2A778, 2);
		}
		static ::Il2CppArray<::System::UInt32>** StaticGet_s_GlyphIndexes_MarshallingArray_A()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FontEngine_TypeDefinitionIndex)->GetStaticField(0x2A780, 2);
		}
		static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>** StaticGet_s_PairAdjustmentRecords_MarshallingArray()
		{
			return (::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>**)Il2CppClass::FromTypeDefinitionIndex(FontEngine_TypeDefinitionIndex)->GetStaticField(0x2A788, 2);
		}
		static ::Il2CppArray<::UnityEngine::TextCore::Glyph*>** StaticGet_s_Glyphs()
		{
			return (::Il2CppArray<::UnityEngine::TextCore::Glyph*>**)Il2CppClass::FromTypeDefinitionIndex(FontEngine_TypeDefinitionIndex)->GetStaticField(0x2A790, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE__CCTOR_OFFSET))();
		}

		static ::System::Boolean TryGetGlyphWithUnicodeValue_Internal(::System::UInt32 EC554326AC7E2835, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags B58E7C60F6FE3C54, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct& A60CD44BC14725B7)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHUNICODEVALUE_INTERNAL_OFFSET))(EC554326AC7E2835, B58E7C60F6FE3C54, A60CD44BC14725B7);
		}

		static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::LigatureSubstitutionRecord>* GetLigatureSubstitutionRecords(::System::Collections::Generic::List_1<::System::UInt32>* BE80EB2340548A09)
		{
			return ((::Il2CppArray<::UnityEngine::TextCore::LowLevel::LigatureSubstitutionRecord>*(*)(::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETLIGATURESUBSTITUTIONRECORDS_OFFSET))(BE80EB2340548A09);
		}

		static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>* GetGlyphPairAdjustmentRecords(::System::Collections::Generic::List_1<::System::UInt32>* BE80EB2340548A09, ::System::Int32& FA9FB5BCF331DB56)
		{
			return ((::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>*(*)(::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHPAIRADJUSTMENTRECORDS_OFFSET))(BE80EB2340548A09, FA9FB5BCF331DB56);
		}

		static ::System::Int32 LoadFontFace_With_Size_And_FaceIndex_Internal(::System::String* F70FDBCF6787E861, ::System::Int32 B20184A47E4F8E4F, ::System::Int32 EA3FE25ABC9C1D70)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_WITH_SIZE_AND_FACEINDEX_INTERNAL_OFFSET))(F70FDBCF6787E861, B20184A47E4F8E4F, EA3FE25ABC9C1D70);
		}

		static ::UnityEngine::TextCore::LowLevel::FontEngineError LoadFontFace(::System::String* F7DC7C07B0A67295, ::System::String* B3C205996A248930, ::System::Int32 B20184A47E4F8E4F)
		{
			return ((::UnityEngine::TextCore::LowLevel::FontEngineError(*)(::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_OFFSET))(F7DC7C07B0A67295, B3C205996A248930, B20184A47E4F8E4F);
		}

		static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord>* GetMarkToBaseAdjustmentRecords(::Il2CppArray<::System::UInt32>* BE80EB2340548A09)
		{
			return ((::Il2CppArray<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord>*(*)(::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETMARKTOBASEADJUSTMENTRECORDS_OFFSET))(BE80EB2340548A09);
		}

		static ::UnityEngine::TextCore::LowLevel::FontEngineError LoadFontFace_1(::System::String* F70FDBCF6787E861, ::System::Int32 B20184A47E4F8E4F, ::System::Int32 EA3FE25ABC9C1D70)
		{
			return ((::UnityEngine::TextCore::LowLevel::FontEngineError(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_1_OFFSET))(F70FDBCF6787E861, B20184A47E4F8E4F, EA3FE25ABC9C1D70);
		}

		static ::UnityEngine::TextCore::LowLevel::FontEngineError LoadFontFace_2(::UnityEngine::Font* BB30386B485BE7C3, ::System::Int32 B20184A47E4F8E4F)
		{
			return ((::UnityEngine::TextCore::LowLevel::FontEngineError(*)(::UnityEngine::Font*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_2_OFFSET))(BB30386B485BE7C3, B20184A47E4F8E4F);
		}

		static ::System::Int32 LoadFontFace_With_Size_and_FaceIndex_FromFont_Internal(::UnityEngine::Font* BB30386B485BE7C3, ::System::Int32 B20184A47E4F8E4F, ::System::Int32 EA3FE25ABC9C1D70)
		{
			return ((::System::Int32(*)(::UnityEngine::Font*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_WITH_SIZE_AND_FACEINDEX_FROMFONT_INTERNAL_OFFSET))(BB30386B485BE7C3, B20184A47E4F8E4F, EA3FE25ABC9C1D70);
		}

		static ::System::Int32 LoadFontFace_With_Size_FromFont_Internal(::UnityEngine::Font* BB30386B485BE7C3, ::System::Int32 B20184A47E4F8E4F)
		{
			return ((::System::Int32(*)(::UnityEngine::Font*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_WITH_SIZE_FROMFONT_INTERNAL_OFFSET))(BB30386B485BE7C3, B20184A47E4F8E4F);
		}

		static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::LigatureSubstitutionRecord>* GetLigatureSubstitutionRecords_1(::Il2CppArray<::System::UInt32>* BE80EB2340548A09)
		{
			return ((::Il2CppArray<::UnityEngine::TextCore::LowLevel::LigatureSubstitutionRecord>*(*)(::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETLIGATURESUBSTITUTIONRECORDS_1_OFFSET))(BE80EB2340548A09);
		}

		static ::System::Boolean TryAddGlyphsToTexture_Internal(::Il2CppArray<::System::UInt32>* FDCD4CD0FCED79C1, ::System::Int32 FE4BFAE9C9B75F03, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode F7AC8E0D662C9E8F, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>* FC2483F0D01165BB, ::System::Int32& B5DCD4E364A57E46, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>* B254ADC0089363A8, ::System::Int32& B10B954738D482B6, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode BD00D8C7A00A4EAE, ::UnityEngine::Texture2D* B8D498C47B287F78, ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>* A5A5B7D5D81D2138, ::System::Int32& E6BFCEDC21487AD3)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>*, ::System::Int32&, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>*, ::System::Int32&, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::UnityEngine::Texture2D*, ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct>*, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHSTOTEXTURE_INTERNAL_OFFSET))(FDCD4CD0FCED79C1, FE4BFAE9C9B75F03, F7AC8E0D662C9E8F, FC2483F0D01165BB, B5DCD4E364A57E46, B254ADC0089363A8, B10B954738D482B6, BD00D8C7A00A4EAE, B8D498C47B287F78, A5A5B7D5D81D2138, E6BFCEDC21487AD3);
		}

		static ::UnityEngine::TextCore::FaceInfo GetFaceInfo()
		{
			return ((::UnityEngine::TextCore::FaceInfo(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETFACEINFO_OFFSET))();
		}

		static ::System::Boolean TryGetGlyphWithUnicodeValue(::System::UInt32 EC554326AC7E2835, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags A7D557BFE69CBB13, ::UnityEngine::TextCore::Glyph*& BD407B39FC1A9631)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags, ::UnityEngine::TextCore::Glyph*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHUNICODEVALUE_OFFSET))(EC554326AC7E2835, A7D557BFE69CBB13, BD407B39FC1A9631);
		}

		static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>* GetGlyphPairAdjustmentTable(::Il2CppArray<::System::UInt32>* BE80EB2340548A09)
		{
			return ((::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>*(*)(::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHPAIRADJUSTMENTTABLE_OFFSET))(BE80EB2340548A09);
		}

		static ::UnityEngine::TextCore::LowLevel::FontEngineError InitializeFontEngine()
		{
			return ((::UnityEngine::TextCore::LowLevel::FontEngineError(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_INITIALIZEFONTENGINE_OFFSET))();
		}

		static ::System::Void ResetAtlasTexture(::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_RESETATLASTEXTURE_OFFSET))(B8D498C47B287F78);
		}

		static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord>* GetMarkToMarkAdjustmentRecords(::Il2CppArray<::System::UInt32>* BE80EB2340548A09)
		{
			return ((::Il2CppArray<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord>*(*)(::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETMARKTOMARKADJUSTMENTRECORDS_OFFSET))(BE80EB2340548A09);
		}

		static ::System::Int32 GetPairAdjustmentRecordsFromMarshallingArray(::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>* A5F000177BA8BE8C)
		{
			return ((::System::Int32(*)(::Il2CppArray<::UnityEngine::TextCore::LowLevel::GlyphPairAdjustmentRecord>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETPAIRADJUSTMENTRECORDSFROMMARSHALLINGARRAY_OFFSET))(A5F000177BA8BE8C);
		}

		static ::System::Boolean TryGetGlyphWithIndexValue(::System::UInt32 FDCD4CD0FCED79C1, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags A7D557BFE69CBB13, ::UnityEngine::TextCore::Glyph*& BD407B39FC1A9631)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags, ::UnityEngine::TextCore::Glyph*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHINDEXVALUE_OFFSET))(FDCD4CD0FCED79C1, A7D557BFE69CBB13, BD407B39FC1A9631);
		}

		static ::System::Int32 LoadFontFace_With_Size_by_FamilyName_and_StyleName_Internal(::System::String* F7DC7C07B0A67295, ::System::String* B3C205996A248930, ::System::Int32 B20184A47E4F8E4F)
		{
			return ((::System::Int32(*)(::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_WITH_SIZE_BY_FAMILYNAME_AND_STYLENAME_INTERNAL_OFFSET))(F7DC7C07B0A67295, B3C205996A248930, B20184A47E4F8E4F);
		}

		static ::System::Int32 PopulateMarkToMarkAdjustmentRecordMarshallingArray(::Il2CppArray<::System::UInt32>* BE80EB2340548A09, ::System::Int32& FA9FB5BCF331DB56)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_POPULATEMARKTOMARKADJUSTMENTRECORDMARSHALLINGARRAY_OFFSET))(BE80EB2340548A09, FA9FB5BCF331DB56);
		}

		static ::System::Int32 PopulatePairAdjustmentRecordMarshallingArray_from_KernTable(::Il2CppArray<::System::UInt32>* BE80EB2340548A09, ::System::Int32& FA9FB5BCF331DB56)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_POPULATEPAIRADJUSTMENTRECORDMARSHALLINGARRAY_FROM_KERNTABLE_OFFSET))(BE80EB2340548A09, FA9FB5BCF331DB56);
		}

		static ::System::Int32 GetFaceInfo_Internal(::UnityEngine::TextCore::FaceInfo& A7574866BAF5AF32)
		{
			return ((::System::Int32(*)(::UnityEngine::TextCore::FaceInfo&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETFACEINFO_INTERNAL_OFFSET))(A7574866BAF5AF32);
		}

		static ::System::Boolean TryGetGlyphWithIndexValue_Internal(::System::UInt32 FDCD4CD0FCED79C1, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags B58E7C60F6FE3C54, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct& A60CD44BC14725B7)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::UnityEngine::TextCore::LowLevel::GlyphLoadFlags, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETGLYPHWITHINDEXVALUE_INTERNAL_OFFSET))(FDCD4CD0FCED79C1, B58E7C60F6FE3C54, A60CD44BC14725B7);
		}

		static ::System::UInt32 GetGlyphIndex(::System::UInt32 EC554326AC7E2835)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETGLYPHINDEX_OFFSET))(EC554326AC7E2835);
		}

		static ::UnityEngine::TextCore::LowLevel::FontEngineError LoadFontFace_3(::UnityEngine::Font* BB30386B485BE7C3, ::System::Int32 B20184A47E4F8E4F, ::System::Int32 EA3FE25ABC9C1D70)
		{
			return ((::UnityEngine::TextCore::LowLevel::FontEngineError(*)(::UnityEngine::Font*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_LOADFONTFACE_3_OFFSET))(BB30386B485BE7C3, B20184A47E4F8E4F, EA3FE25ABC9C1D70);
		}

		static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::SingleSubstitutionRecord>* GetAllSingleSubstitutionRecords()
		{
			return ((::Il2CppArray<::UnityEngine::TextCore::LowLevel::SingleSubstitutionRecord>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETALLSINGLESUBSTITUTIONRECORDS_OFFSET))();
		}

		static ::System::Int32 GetMarkToBaseAdjustmentRecordsFromMarshallingArray(::Il2CppArray<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord>* A348A73B80569266)
		{
			return ((::System::Int32(*)(::Il2CppArray<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETMARKTOBASEADJUSTMENTRECORDSFROMMARSHALLINGARRAY_OFFSET))(A348A73B80569266);
		}

		static ::System::Boolean TryAddGlyphToTexture(::System::UInt32 FDCD4CD0FCED79C1, ::System::Int32 FE4BFAE9C9B75F03, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode F7AC8E0D662C9E8F, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>* FC2483F0D01165BB, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>* B254ADC0089363A8, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode BD00D8C7A00A4EAE, ::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::TextCore::Glyph*& BD407B39FC1A9631)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>*, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>*, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::UnityEngine::Texture2D*, ::UnityEngine::TextCore::Glyph*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHTOTEXTURE_OFFSET))(FDCD4CD0FCED79C1, FE4BFAE9C9B75F03, F7AC8E0D662C9E8F, FC2483F0D01165BB, B254ADC0089363A8, BD00D8C7A00A4EAE, B8D498C47B287F78, BD407B39FC1A9631);
		}

		static ::System::Boolean TryGetSystemFontReference_Internal(::System::String* F7DC7C07B0A67295, ::System::String* B3C205996A248930, ::UnityEngine::TextCore::LowLevel::FontReference& A6495B4AC9667A51)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::UnityEngine::TextCore::LowLevel::FontReference&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETSYSTEMFONTREFERENCE_INTERNAL_OFFSET))(F7DC7C07B0A67295, B3C205996A248930, A6495B4AC9667A51);
		}

		static ::System::Boolean TryAddGlyphToTexture_Internal(::System::UInt32 FDCD4CD0FCED79C1, ::System::Int32 FE4BFAE9C9B75F03, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode F7AC8E0D662C9E8F, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>* FC2483F0D01165BB, ::System::Int32& B5DCD4E364A57E46, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>* B254ADC0089363A8, ::System::Int32& B10B954738D482B6, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode BD00D8C7A00A4EAE, ::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct& BD407B39FC1A9631)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>*, ::System::Int32&, ::Il2CppArray<::UnityEngine::TextCore::GlyphRect>*, ::System::Int32&, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::UnityEngine::Texture2D*, ::UnityEngine::TextCore::LowLevel::GlyphMarshallingStruct&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHTOTEXTURE_INTERNAL_OFFSET))(FDCD4CD0FCED79C1, FE4BFAE9C9B75F03, F7AC8E0D662C9E8F, FC2483F0D01165BB, B5DCD4E364A57E46, B254ADC0089363A8, B10B954738D482B6, BD00D8C7A00A4EAE, B8D498C47B287F78, BD407B39FC1A9631);
		}

		static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord>* GetMarkToBaseAdjustmentRecords_1(::System::Collections::Generic::List_1<::System::UInt32>* BE80EB2340548A09)
		{
			return ((::Il2CppArray<::UnityEngine::TextCore::LowLevel::MarkToBaseAdjustmentRecord>*(*)(::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETMARKTOBASEADJUSTMENTRECORDS_1_OFFSET))(BE80EB2340548A09);
		}

		static ::System::Int32 PopulateLigatureSubstitutionRecordMarshallingArray(::Il2CppArray<::System::UInt32>* BE80EB2340548A09, ::System::Int32& FA9FB5BCF331DB56)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_POPULATELIGATURESUBSTITUTIONRECORDMARSHALLINGARRAY_OFFSET))(BE80EB2340548A09, FA9FB5BCF331DB56);
		}

		static ::System::Int32 InitializeFontEngine_Internal()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_INITIALIZEFONTENGINE_INTERNAL_OFFSET))();
		}

		static ::System::Int32 GetLigatureSubstitutionRecordsFromMarshallingArray(::Il2CppArray<::UnityEngine::TextCore::LowLevel::LigatureSubstitutionRecord>* F9D25B9AF909AFBE)
		{
			return ((::System::Int32(*)(::Il2CppArray<::UnityEngine::TextCore::LowLevel::LigatureSubstitutionRecord>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETLIGATURESUBSTITUTIONRECORDSFROMMARSHALLINGARRAY_OFFSET))(F9D25B9AF909AFBE);
		}

		static ::System::Boolean TryAddGlyphsToTexture(::System::Collections::Generic::List_1<::System::UInt32>* BE80EB2340548A09, ::System::Int32 FE4BFAE9C9B75F03, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode F7AC8E0D662C9E8F, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>* FC2483F0D01165BB, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>* B254ADC0089363A8, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode BD00D8C7A00A4EAE, ::UnityEngine::Texture2D* B8D498C47B287F78, ::Il2CppArray<::UnityEngine::TextCore::Glyph*>*& A5A5B7D5D81D2138)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>*, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>*, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::UnityEngine::Texture2D*, ::Il2CppArray<::UnityEngine::TextCore::Glyph*>*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYADDGLYPHSTOTEXTURE_OFFSET))(BE80EB2340548A09, FE4BFAE9C9B75F03, F7AC8E0D662C9E8F, FC2483F0D01165BB, B254ADC0089363A8, BD00D8C7A00A4EAE, B8D498C47B287F78, A5A5B7D5D81D2138);
		}

		static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::MultipleSubstitutionRecord>* GetAllMultipleSubstitutionRecords()
		{
			return ((::Il2CppArray<::UnityEngine::TextCore::LowLevel::MultipleSubstitutionRecord>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETALLMULTIPLESUBSTITUTIONRECORDS_OFFSET))();
		}

		static ::System::Void SetTextureUploadMode(::System::Boolean E3DA3A9E597D76C4)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_SETTEXTUREUPLOADMODE_OFFSET))(E3DA3A9E597D76C4);
		}

		static ::System::Boolean TryGetSystemFontReference(::System::String* F7DC7C07B0A67295, ::System::String* B3C205996A248930, ::UnityEngine::TextCore::LowLevel::FontReference& A6495B4AC9667A51)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::UnityEngine::TextCore::LowLevel::FontReference&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_TRYGETSYSTEMFONTREFERENCE_OFFSET))(F7DC7C07B0A67295, B3C205996A248930, A6495B4AC9667A51);
		}

		static ::System::Int32 PopulateMarkToBaseAdjustmentRecordMarshallingArray(::Il2CppArray<::System::UInt32>* BE80EB2340548A09, ::System::Int32& FA9FB5BCF331DB56)
		{
			return ((::System::Int32(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_POPULATEMARKTOBASEADJUSTMENTRECORDMARSHALLINGARRAY_OFFSET))(BE80EB2340548A09, FA9FB5BCF331DB56);
		}

		static ::System::Int32 GetMarkToMarkAdjustmentRecordsFromMarshallingArray(::Il2CppArray<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord>* A348A73B80569266)
		{
			return ((::System::Int32(*)(::Il2CppArray<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETMARKTOMARKADJUSTMENTRECORDSFROMMARSHALLINGARRAY_OFFSET))(A348A73B80569266);
		}

		static ::Il2CppArray<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord>* GetMarkToMarkAdjustmentRecords_1(::System::Collections::Generic::List_1<::System::UInt32>* BE80EB2340548A09)
		{
			return ((::Il2CppArray<::UnityEngine::TextCore::LowLevel::MarkToMarkAdjustmentRecord>*(*)(::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINE_GETMARKTOMARKADJUSTMENTRECORDS_1_OFFSET))(BE80EB2340548A09);
		}
	};
}
