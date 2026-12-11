#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/FontEngineError.h"
#include "unitysdk/UnityEngine/TextCore/LowLevel/GlyphRenderMode.h"
#include "unitysdk/UnityEngine/TextCore/Text/AtlasPopulationMode.h"
#include "unitysdk/UnityEngine/TextCore/Text/FontAssetCreationEditorSettings.h"
#include "unitysdk/UnityEngine/TextCore/Text/FontWeightPair.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextAsset.h"
#include "unitysdk/UnityEngine/TextCore/FaceInfo.h"
#include "unitysdk/UnityEngine/TextCore/GlyphRect.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Font; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::TextCore { class Glyph; }
namespace UnityEngine::TextCore::Text { class Character; }
namespace UnityEngine::TextCore::Text { class FontFeatureTable; }

#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_ADDCHARACTERTOLOOKUPCACHE_OFFSET UNITYSDK_OFFSET(0x150FEE50)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_ADDSYNTHESIZEDCHARACTERSANDFACEMETRICS_OFFSET UNITYSDK_OFFSET(0x150FE190)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_ADDSYNTHESIZEDCHARACTER_OFFSET UNITYSDK_OFFSET(0x150FB5A0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_AWAKE_OFFSET UNITYSDK_OFFSET(0x150F9B70)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CLEARATLASTEXTURES_OFFSET UNITYSDK_OFFSET(0x150F8C40)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CLEARFONTASSETDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0x150FEED0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CLEARFONTASSETDATA_OFFSET UNITYSDK_OFFSET(0x150F8EE0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CLEARFONTASSETTABLES_OFFSET UNITYSDK_OFFSET(0x150F89E0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CREATEFONTASSETINSTANCE_OFFSET UNITYSDK_OFFSET(0x150F6B70)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CREATEFONTASSET_1_OFFSET UNITYSDK_OFFSET(0x150FB890)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CREATEFONTASSET_2_OFFSET UNITYSDK_OFFSET(0x150F9D90)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CREATEFONTASSET_3_OFFSET UNITYSDK_OFFSET(0x150FFBC0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CREATEFONTASSET_OFFSET UNITYSDK_OFFSET(0x150F9BA0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_DESTROYATLASTEXTURES_OFFSET UNITYSDK_OFFSET(0x150FCA50)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GETGLYPHINDEX_OFFSET UNITYSDK_OFFSET(0x150F86B0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ATLASHEIGHT_OFFSET UNITYSDK_OFFSET(0x150FF0B0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ATLASPADDING_OFFSET UNITYSDK_OFFSET(0x150FBDF0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ATLASPOPULATIONMODE_OFFSET UNITYSDK_OFFSET(0x150F3B90)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ATLASRENDERMODE_OFFSET UNITYSDK_OFFSET(0x150FEEF0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ATLASTEXTURECOUNT_OFFSET UNITYSDK_OFFSET(0x150FF0C0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ATLASTEXTURES_OFFSET UNITYSDK_OFFSET(0x150F7130)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0x150FEFF0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ATLASWIDTH_OFFSET UNITYSDK_OFFSET(0x150FA240)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_BOLDSTYLESPACING_OFFSET UNITYSDK_OFFSET(0x150FA6B0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_BOLDSTYLEWEIGHT_OFFSET UNITYSDK_OFFSET(0x150F7600)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_CHARACTERLOOKUPTABLE_OFFSET UNITYSDK_OFFSET(0x150F3B60)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_CHARACTERTABLE_OFFSET UNITYSDK_OFFSET(0x150FC2D0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_CLEARDYNAMICDATAONBUILD_OFFSET UNITYSDK_OFFSET(0x150FC300)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_FACEINFO_OFFSET UNITYSDK_OFFSET(0x150FC2E0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_FALLBACKFONTASSETTABLE_OFFSET UNITYSDK_OFFSET(0x150F49D0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_FAMILYNAMEHASHCODE_OFFSET UNITYSDK_OFFSET(0x150FC230)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_FONTASSETCREATIONEDITORSETTINGS_OFFSET UNITYSDK_OFFSET(0x150F9000)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_FONTFEATURETABLE_OFFSET UNITYSDK_OFFSET(0x150FC1D0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_FONTWEIGHTTABLE_OFFSET UNITYSDK_OFFSET(0x150F3B50)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_FREEGLYPHRECTS_OFFSET UNITYSDK_OFFSET(0x150FEF00)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_GLYPHLOOKUPTABLE_OFFSET UNITYSDK_OFFSET(0x150FA680)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_GLYPHTABLE_OFFSET UNITYSDK_OFFSET(0x150F6B60)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ISMULTIATLASTEXTURESENABLED_OFFSET UNITYSDK_OFFSET(0x150FF590)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ITALICSTYLESLANT_OFFSET UNITYSDK_OFFSET(0x150FC370)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_REGULARSTYLESPACING_OFFSET UNITYSDK_OFFSET(0x150FE140)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_REGULARSTYLEWEIGHT_OFFSET UNITYSDK_OFFSET(0x150F75F0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_SOURCEFONTFILE_OFFSET UNITYSDK_OFFSET(0x150FC2C0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_STYLENAMEHASHCODE_OFFSET UNITYSDK_OFFSET(0x150F8610)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_TABMULTIPLE_OFFSET UNITYSDK_OFFSET(0x150FEFE0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_USEDGLYPHRECTS_OFFSET UNITYSDK_OFFSET(0x150F6B50)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_HASCHARACTERS_1_OFFSET UNITYSDK_OFFSET(0x150FEF30)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_HASCHARACTERS_2_OFFSET UNITYSDK_OFFSET(0x150FF5A0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_HASCHARACTERS_OFFSET UNITYSDK_OFFSET(0x150FCD70)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_HASCHARACTER_1_OFFSET UNITYSDK_OFFSET(0x150FF0D0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_HASCHARACTER_2_OFFSET UNITYSDK_OFFSET(0x150FFBB0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_HASCHARACTER_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150FC700)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_HASCHARACTER_OFFSET UNITYSDK_OFFSET(0x150FC310)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_INITIALIZECHARACTERLOOKUPDICTIONARY_OFFSET UNITYSDK_OFFSET(0x150FD570)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_INITIALIZEDICTIONARYLOOKUPTABLES_OFFSET UNITYSDK_OFFSET(0x150FD530)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_INITIALIZEGLYPHLOOKUPDICTIONARY_OFFSET UNITYSDK_OFFSET(0x150FBB00)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_INITIALIZEGLYPHPAIDADJUSTMENTRECORDSLOOKUPDICTIONARY_OFFSET UNITYSDK_OFFSET(0x150F9030)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_INITIALIZELIGATURESUBSTITUTIONLOOKUPDICTIONARY_OFFSET UNITYSDK_OFFSET(0x150FD770)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_INITIALIZEMARKTOBASEADJUSTMENTRECORDSLOOKUPDICTIONARY_OFFSET UNITYSDK_OFFSET(0x150FDB30)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_INITIALIZEMARKTOMARKADJUSTMENTRECORDSLOOKUPDICTIONARY_OFFSET UNITYSDK_OFFSET(0x150FBE10)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_LOADFONTFACE_OFFSET UNITYSDK_OFFSET(0x150F5F00)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x150FC9F0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_READFONTASSETDEFINITION_OFFSET UNITYSDK_OFFSET(0x150F6060)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_REGISTERATLASTEXTUREFORAPPLY_OFFSET UNITYSDK_OFFSET(0x150FC030)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_REGISTERFONTASSETFORFONTFEATUREUPDATE_OFFSET UNITYSDK_OFFSET(0x150F8470)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SETUPNEWATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0x150F9910)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_ATLASHEIGHT_OFFSET UNITYSDK_OFFSET(0x150F70F0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_ATLASPADDING_OFFSET UNITYSDK_OFFSET(0x150F7100)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_ATLASPOPULATIONMODE_OFFSET UNITYSDK_OFFSET(0x150F70D0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_ATLASRENDERMODE_OFFSET UNITYSDK_OFFSET(0x150F7110)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_ATLASTEXTURES_OFFSET UNITYSDK_OFFSET(0x150F7120)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_ATLASWIDTH_OFFSET UNITYSDK_OFFSET(0x150F70E0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_BOLDSTYLESPACING_OFFSET UNITYSDK_OFFSET(0x150F9B80)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_BOLDSTYLEWEIGHT_OFFSET UNITYSDK_OFFSET(0x150FA670)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_CHARACTERTABLE_OFFSET UNITYSDK_OFFSET(0x150FBDE0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_CLEARDYNAMICDATAONBUILD_OFFSET UNITYSDK_OFFSET(0x150FEF20)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_FACEINFO_OFFSET UNITYSDK_OFFSET(0x150F70A0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_FALLBACKFONTASSETTABLE_OFFSET UNITYSDK_OFFSET(0x150FA6C0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_FAMILYNAMEHASHCODE_OFFSET UNITYSDK_OFFSET(0x150FC1C0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_FONTASSETCREATIONEDITORSETTINGS_OFFSET UNITYSDK_OFFSET(0x150FB880)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_FONTFEATURETABLE_OFFSET UNITYSDK_OFFSET(0x150FBE00)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_FONTWEIGHTTABLE_OFFSET UNITYSDK_OFFSET(0x150FE180)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_FREEGLYPHRECTS_OFFSET UNITYSDK_OFFSET(0x150F7610)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_GLYPHTABLE_OFFSET UNITYSDK_OFFSET(0x150FEEC0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_ISMULTIATLASTEXTURESENABLED_OFFSET UNITYSDK_OFFSET(0x150F7140)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_ITALICSTYLESLANT_OFFSET UNITYSDK_OFFSET(0x150F9B90)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_REGULARSTYLESPACING_OFFSET UNITYSDK_OFFSET(0x150FE170)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_REGULARSTYLEWEIGHT_OFFSET UNITYSDK_OFFSET(0x150FCF00)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_SOURCEFONTFILE_OFFSET UNITYSDK_OFFSET(0x150F70C0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_STYLENAMEHASHCODE_OFFSET UNITYSDK_OFFSET(0x150F9020)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_TABMULTIPLE_OFFSET UNITYSDK_OFFSET(0x150FEF10)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_USEDGLYPHRECTS_OFFSET UNITYSDK_OFFSET(0x150F7620)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SORTALLTABLES_OFFSET UNITYSDK_OFFSET(0x150FCB60)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SORTCHARACTERTABLE_OFFSET UNITYSDK_OFFSET(0x150FCBC0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SORTFONTFEATURETABLE_OFFSET UNITYSDK_OFFSET(0x150FC1E0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SORTGLYPHTABLE_OFFSET UNITYSDK_OFFSET(0x150FA6D0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYADDCHARACTERINTERNAL_OFFSET UNITYSDK_OFFSET(0x150F3BA0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYADDCHARACTERS_1_OFFSET UNITYSDK_OFFSET(0x150F7630)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYADDCHARACTERS_2_OFFSET UNITYSDK_OFFSET(0x150FE150)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYADDCHARACTERS_3_OFFSET UNITYSDK_OFFSET(0x150F8EC0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYADDCHARACTERS_OFFSET UNITYSDK_OFFSET(0x150F5000)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYADDGLYPHINTERNAL_OFFSET UNITYSDK_OFFSET(0x150FA880)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYADDGLYPHSTOATLASTEXTURES_OFFSET UNITYSDK_OFFSET(0x150FB590)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYADDGLYPHSTONEWATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0x150F65C0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYGETCHARACTER_AND_QUEUERENDERTOTEXTURE_OFFSET UNITYSDK_OFFSET(0x150F9270)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEALLFONTFEATURES_OFFSET UNITYSDK_OFFSET(0x150F6B20)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEATLASTEXTURESINQUEUE_OFFSET UNITYSDK_OFFSET(0x150F9F20)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEFONTASSETDATA_OFFSET UNITYSDK_OFFSET(0x150F8780)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEFONTASSETSINUPDATEQUEUE_OFFSET UNITYSDK_OFFSET(0x150F9ED0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEFONTFEATURESFORFONTASSETSINQUEUE_OFFSET UNITYSDK_OFFSET(0x150FA0B0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_1_OFFSET UNITYSDK_OFFSET(0x150F8FF0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_2_OFFSET UNITYSDK_OFFSET(0x150FA250)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_3_OFFSET UNITYSDK_OFFSET(0x150FDD50)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x150F86A0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET__CCTOR_OFFSET UNITYSDK_OFFSET(0x150FC380)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x150FCF10)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int FontAsset_TypeDefinitionIndex = 57764;

	class FontAsset : public ::UnityEngine::TextCore::Text::TextAsset
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>** StaticGet_k_FontAssets_AtlasTexturesUpdateQueue()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>**)Il2CppClass::FromTypeDefinitionIndex(FontAsset_TypeDefinitionIndex)->GetStaticField(0x2A798, 2);
		}
		static ::System::String** StaticGet_s_DefaultMaterialSuffix()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FontAsset_TypeDefinitionIndex)->GetStaticField(0x2A7A0, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::FontAsset*>** StaticGet_k_FontAssets_FontFeaturesUpdateQueue()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::FontAsset*>**)Il2CppClass::FromTypeDefinitionIndex(FontAsset_TypeDefinitionIndex)->GetStaticField(0x2A7A8, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_k_FontAssets_FontFeaturesUpdateQueueLookup()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FontAsset_TypeDefinitionIndex)->GetStaticField(0x2A7B0, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_k_FontAssets_AtlasTexturesUpdateQueueLookup()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FontAsset_TypeDefinitionIndex)->GetStaticField(0x2A7B8, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_k_SearchedFontAssetLookup()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FontAsset_TypeDefinitionIndex)->GetStaticField(0x2A7C0, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_TryAddCharactersMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FontAsset_TypeDefinitionIndex)->GetStaticField(0xC980, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_UpdateDiacriticalMarkAdjustmentRecordsMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FontAsset_TypeDefinitionIndex)->GetStaticField(0xC988, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_ReadFontAssetDefinitionMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FontAsset_TypeDefinitionIndex)->GetStaticField(0xC990, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_UpdateGlyphAdjustmentRecordsMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FontAsset_TypeDefinitionIndex)->GetStaticField(0xC998, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_AddSynthesizedCharactersMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FontAsset_TypeDefinitionIndex)->GetStaticField(0xC9A0, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_TryAddCharacterMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FontAsset_TypeDefinitionIndex)->GetStaticField(0xC9A8, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_TryAddGlyphMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FontAsset_TypeDefinitionIndex)->GetStaticField(0xC9B0, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_ClearFontAssetDataMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FontAsset_TypeDefinitionIndex)->GetStaticField(0xC9B8, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_UpdateFontAssetDataMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FontAsset_TypeDefinitionIndex)->GetStaticField(0xC9C0, 1);
		}
		::System::String* m_SourceFontFileGUID; // 0x38
		::UnityEngine::TextCore::Text::FontAssetCreationEditorSettings m_fontAssetCreationEditorSettings; // 0x40
		::UnityEngine::Font* m_SourceFontFile; // 0x98
		::System::String* m_SourceFontFilePath; // 0xA0
		::UnityEngine::TextCore::Text::AtlasPopulationMode m_AtlasPopulationMode; // 0xA8
		::System::Boolean InternalDynamicOS; // 0xAC
		::System::Byte _padding0[0x3];
		::UnityEngine::TextCore::FaceInfo m_FaceInfo; // 0xB0
		::System::Int32 m_FamilyNameHashCode; // 0x110
		::System::Int32 m_StyleNameHashCode; // 0x114
		::System::Collections::Generic::List_1<::UnityEngine::TextCore::Glyph*>* m_GlyphTable; // 0x118
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::TextCore::Glyph*>* m_GlyphLookupDictionary; // 0x120
		::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::Character*>* m_CharacterTable; // 0x128
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::TextCore::Text::Character*>* m_CharacterLookupDictionary; // 0x130
		::UnityEngine::Texture2D* m_AtlasTexture; // 0x138
		::Il2CppArray<::UnityEngine::Texture2D*>* m_AtlasTextures; // 0x140
		::System::Int32 m_AtlasTextureIndex; // 0x148
		::System::Boolean m_IsMultiAtlasTexturesEnabled; // 0x14C
		::System::Boolean m_ClearDynamicDataOnBuild; // 0x14D
		::System::Byte _padding1[0x2];
		::System::Int32 m_AtlasWidth; // 0x150
		::System::Int32 m_AtlasHeight; // 0x154
		::System::Int32 m_AtlasPadding; // 0x158
		::UnityEngine::TextCore::LowLevel::GlyphRenderMode m_AtlasRenderMode; // 0x15C
		::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>* m_UsedGlyphRects; // 0x160
		::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>* m_FreeGlyphRects; // 0x168
		::UnityEngine::TextCore::Text::FontFeatureTable* m_FontFeatureTable; // 0x170
		::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::FontAsset*>* m_FallbackFontAssetTable; // 0x178
		::Il2CppArray<::UnityEngine::TextCore::Text::FontWeightPair>* m_FontWeightTable; // 0x180
		::System::Single m_RegularStyleWeight; // 0x188
		::System::Single m_RegularStyleSpacing; // 0x18C
		::System::Single m_BoldStyleWeight; // 0x190
		::System::Single m_BoldStyleSpacing; // 0x194
		::System::Byte m_ItalicStyleSlant; // 0x198
		::System::Byte m_TabMultiple; // 0x199
		::System::Boolean IsFontAssetLookupTablesDirty; // 0x19A
		::System::Byte _padding2[0x5];
		::System::Collections::Generic::List_1<::UnityEngine::TextCore::Glyph*>* m_GlyphsToRender; // 0x1A0
		::System::Collections::Generic::List_1<::UnityEngine::TextCore::Glyph*>* m_GlyphsRendered; // 0x1A8
		::System::Collections::Generic::List_1<::System::UInt32>* m_GlyphIndexList; // 0x1B0
		::System::Collections::Generic::List_1<::System::UInt32>* m_GlyphIndexListNewlyAdded; // 0x1B8
		::System::Collections::Generic::List_1<::System::UInt32>* m_GlyphsToAdd; // 0x1C0
		::System::Collections::Generic::HashSet_1<::System::UInt32>* m_GlyphsToAddLookup; // 0x1C8
		::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::Character*>* m_CharactersToAdd; // 0x1D0
		::System::Collections::Generic::HashSet_1<::System::UInt32>* m_CharactersToAddLookup; // 0x1D8
		::System::Collections::Generic::List_1<::System::UInt32>* s_MissingCharacterList; // 0x1E0
		::System::Collections::Generic::HashSet_1<::System::UInt32>* m_MissingUnicodesFromFontFile; // 0x1E8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET__CTOR_OFFSET))(this);
		}

		::System::Boolean TryAddCharacters(::Il2CppArray<::System::UInt32>* AB9A645BCB7D1540, ::Il2CppArray<::System::UInt32>*& AD810AC8E00BA2B3, ::System::Boolean EACAF78F96D150EB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYADDCHARACTERS_OFFSET))(this, AB9A645BCB7D1540, AD810AC8E00BA2B3, EACAF78F96D150EB);
		}

		::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>* get_usedGlyphRects()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_USEDGLYPHRECTS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::TextCore::Glyph*>* get_glyphTable()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::TextCore::Glyph*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_GLYPHTABLE_OFFSET))(this);
		}

		static ::UnityEngine::TextCore::Text::FontAsset* CreateFontAssetInstance(::UnityEngine::Font* BB30386B485BE7C3, ::System::Int32 AC22B9CE70446E78, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode BD00D8C7A00A4EAE, ::System::Int32 E1174573E787B7FB, ::System::Int32 BEB297BBCB623360, ::UnityEngine::TextCore::Text::AtlasPopulationMode A4702957CA6A81B8, ::System::Boolean B482D87D68F6816E)
		{
			return ((::UnityEngine::TextCore::Text::FontAsset*(*)(::UnityEngine::Font*, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::Text::AtlasPopulationMode, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CREATEFONTASSETINSTANCE_OFFSET))(BB30386B485BE7C3, AC22B9CE70446E78, BD00D8C7A00A4EAE, E1174573E787B7FB, BEB297BBCB623360, A4702957CA6A81B8, B482D87D68F6816E);
		}

		::System::Boolean TryAddCharacters_1(::System::String* EB91B59BB605B56A, ::System::String*& AEB0CCD73E005EF9, ::System::Boolean EACAF78F96D150EB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYADDCHARACTERS_1_OFFSET))(this, EB91B59BB605B56A, AEB0CCD73E005EF9, EACAF78F96D150EB);
		}

		static ::System::Void RegisterFontAssetForFontFeatureUpdate(::UnityEngine::TextCore::Text::FontAsset* BBDB337DA3C81BD8)
		{
			return ((::System::Void(*)(::UnityEngine::TextCore::Text::FontAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_REGISTERFONTASSETFORFONTFEATUREUPDATE_OFFSET))(BBDB337DA3C81BD8);
		}

		::System::Int32 get_styleNameHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_STYLENAMEHASHCODE_OFFSET))(this);
		}

		::System::Void UpdateGlyphAdjustmentRecords(::System::Collections::Generic::List_1<::System::UInt32>* BE80EB2340548A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_OFFSET))(this, BE80EB2340548A09);
		}

		::System::UInt32 GetGlyphIndex(::System::UInt32 EC554326AC7E2835)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GETGLYPHINDEX_OFFSET))(this, EC554326AC7E2835);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::TextCore::Text::Character*>* get_characterLookupTable()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::TextCore::Text::Character*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_CHARACTERLOOKUPTABLE_OFFSET))(this);
		}

		::System::Void UpdateFontAssetData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEFONTASSETDATA_OFFSET))(this);
		}

		::System::Void ClearFontAssetData(::System::Boolean B189D3237CD6EA1E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CLEARFONTASSETDATA_OFFSET))(this, B189D3237CD6EA1E);
		}

		::System::Void UpdateGlyphAdjustmentRecords_1(::System::Collections::Generic::List_1<::System::UInt32>* AA4C3129C672DFDE, ::System::Collections::Generic::List_1<::System::UInt32>* FB841EA6BA8F25C4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_1_OFFSET))(this, AA4C3129C672DFDE, FB841EA6BA8F25C4);
		}

		::UnityEngine::TextCore::Text::FontAssetCreationEditorSettings get_fontAssetCreationEditorSettings()
		{
			return ((::UnityEngine::TextCore::Text::FontAssetCreationEditorSettings(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_FONTASSETCREATIONEDITORSETTINGS_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Texture2D*>* get_atlasTextures()
		{
			return ((::Il2CppArray<::UnityEngine::Texture2D*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ATLASTEXTURES_OFFSET))(this);
		}

		::System::Void set_styleNameHashCode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_STYLENAMEHASHCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InitializeGlyphPaidAdjustmentRecordsLookupDictionary()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_INITIALIZEGLYPHPAIDADJUSTMENTRECORDSLOOKUPDICTIONARY_OFFSET))(this);
		}

		::System::Boolean TryGetCharacter_and_QueueRenderToTexture(::System::UInt32 EC554326AC7E2835, ::UnityEngine::TextCore::Text::Character*& E145F5940744E463, ::System::Boolean F16DFF3D24DE4A9A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::UnityEngine::TextCore::Text::Character*&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYGETCHARACTER_AND_QUEUERENDERTOTEXTURE_OFFSET))(this, EC554326AC7E2835, E145F5940744E463, F16DFF3D24DE4A9A);
		}

		::System::Void SetupNewAtlasTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SETUPNEWATLASTEXTURE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_AWAKE_OFFSET))(this);
		}

		::System::Void set_boldStyleSpacing(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_BOLDSTYLESPACING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_italicStyleSlant(::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_ITALICSTYLESLANT_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::TextCore::Text::FontAsset* CreateFontAsset(::System::String* F7DC7C07B0A67295, ::System::String* B3C205996A248930, ::System::Int32 B20184A47E4F8E4F)
		{
			return ((::UnityEngine::TextCore::Text::FontAsset*(*)(::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CREATEFONTASSET_OFFSET))(F7DC7C07B0A67295, B3C205996A248930, B20184A47E4F8E4F);
		}

		static ::System::Void UpdateFontAssetsInUpdateQueue()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEFONTASSETSINUPDATEQUEUE_OFFSET))();
		}

		::System::Int32 get_atlasWidth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ATLASWIDTH_OFFSET))(this);
		}

		::System::Void set_freeGlyphRects(::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_FREEGLYPHRECTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateGlyphAdjustmentRecords_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_2_OFFSET))(this);
		}

		::System::Void ClearAtlasTextures(::System::Boolean B189D3237CD6EA1E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CLEARATLASTEXTURES_OFFSET))(this, B189D3237CD6EA1E);
		}

		::System::Void set_boldStyleWeight(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_BOLDSTYLEWEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::TextCore::Glyph*>* get_glyphLookupTable()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::TextCore::Glyph*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_GLYPHLOOKUPTABLE_OFFSET))(this);
		}

		::System::Single get_boldStyleSpacing()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_BOLDSTYLESPACING_OFFSET))(this);
		}

		::System::Void set_fallbackFontAssetTable(::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::FontAsset*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::FontAsset*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_FALLBACKFONTASSETTABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SortGlyphTable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SORTGLYPHTABLE_OFFSET))(this);
		}

		::System::Boolean TryAddGlyphInternal(::System::UInt32 FDCD4CD0FCED79C1, ::UnityEngine::TextCore::Glyph*& BD407B39FC1A9631)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::UnityEngine::TextCore::Glyph*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYADDGLYPHINTERNAL_OFFSET))(this, FDCD4CD0FCED79C1, BD407B39FC1A9631);
		}

		::System::Void TryAddGlyphsToAtlasTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYADDGLYPHSTOATLASTEXTURES_OFFSET))(this);
		}

		::System::Boolean TryAddGlyphsToNewAtlasTexture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYADDGLYPHSTONEWATLASTEXTURE_OFFSET))(this);
		}

		::System::Void AddSynthesizedCharacter(::System::UInt32 EC554326AC7E2835, ::System::Boolean BAEAE8C0ADBB131A, ::System::Boolean EE9E3B65C0693391)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_ADDSYNTHESIZEDCHARACTER_OFFSET))(this, EC554326AC7E2835, BAEAE8C0ADBB131A, EE9E3B65C0693391);
		}

		::System::Void set_fontAssetCreationEditorSettings(::UnityEngine::TextCore::Text::FontAssetCreationEditorSettings E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::FontAssetCreationEditorSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_FONTASSETCREATIONEDITORSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_regularStyleWeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_REGULARSTYLEWEIGHT_OFFSET))(this);
		}

		static ::UnityEngine::TextCore::Text::FontAsset* CreateFontAsset_1(::UnityEngine::Font* BB30386B485BE7C3, ::System::Int32 EA3FE25ABC9C1D70, ::System::Int32 B179D9B144C976E3, ::System::Int32 AC22B9CE70446E78, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode BD00D8C7A00A4EAE, ::System::Int32 E1174573E787B7FB, ::System::Int32 BEB297BBCB623360, ::UnityEngine::TextCore::Text::AtlasPopulationMode A4702957CA6A81B8, ::System::Boolean B482D87D68F6816E)
		{
			return ((::UnityEngine::TextCore::Text::FontAsset*(*)(::UnityEngine::Font*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::Text::AtlasPopulationMode, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CREATEFONTASSET_1_OFFSET))(BB30386B485BE7C3, EA3FE25ABC9C1D70, B179D9B144C976E3, AC22B9CE70446E78, BD00D8C7A00A4EAE, E1174573E787B7FB, BEB297BBCB623360, A4702957CA6A81B8, B482D87D68F6816E);
		}

		::System::Void InitializeGlyphLookupDictionary()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_INITIALIZEGLYPHLOOKUPDICTIONARY_OFFSET))(this);
		}

		::System::Void set_atlasWidth(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_ATLASWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_usedGlyphRects(::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_USEDGLYPHRECTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_characterTable(::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::Character*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::Character*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_CHARACTERTABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_atlasPadding()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ATLASPADDING_OFFSET))(this);
		}

		::System::Void set_fontFeatureTable(::UnityEngine::TextCore::Text::FontFeatureTable* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::FontFeatureTable*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_FONTFEATURETABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InitializeMarkToMarkAdjustmentRecordsLookupDictionary()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_INITIALIZEMARKTOMARKADJUSTMENTRECORDSLOOKUPDICTIONARY_OFFSET))(this);
		}

		static ::System::Void RegisterAtlasTextureForApply(::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_REGISTERATLASTEXTUREFORAPPLY_OFFSET))(B8D498C47B287F78);
		}

		::System::Void ClearFontAssetTables(::System::Boolean F26EF5CDCC3315C8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CLEARFONTASSETTABLES_OFFSET))(this, F26EF5CDCC3315C8);
		}

		::System::Boolean TryAddCharacterInternal(::System::UInt32 EC554326AC7E2835, ::UnityEngine::TextCore::Text::Character*& E145F5940744E463, ::System::Boolean F16DFF3D24DE4A9A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::UnityEngine::TextCore::Text::Character*&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYADDCHARACTERINTERNAL_OFFSET))(this, EC554326AC7E2835, E145F5940744E463, F16DFF3D24DE4A9A);
		}

		::System::Void set_familyNameHashCode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_FAMILYNAMEHASHCODE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::TextCore::Text::FontFeatureTable* get_fontFeatureTable()
		{
			return ((::UnityEngine::TextCore::Text::FontFeatureTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_FONTFEATURETABLE_OFFSET))(this);
		}

		::System::Void SortFontFeatureTable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SORTFONTFEATURETABLE_OFFSET))(this);
		}

		::System::Void set_atlasPadding(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_ATLASPADDING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_familyNameHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_FAMILYNAMEHASHCODE_OFFSET))(this);
		}

		::UnityEngine::Font* get_sourceFontFile()
		{
			return ((::UnityEngine::Font*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_SOURCEFONTFILE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::Character*>* get_characterTable()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::Character*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_CHARACTERTABLE_OFFSET))(this);
		}

		::UnityEngine::TextCore::FaceInfo get_faceInfo()
		{
			return ((::UnityEngine::TextCore::FaceInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_FACEINFO_OFFSET))(this);
		}

		::System::Boolean get_clearDynamicDataOnBuild()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_CLEARDYNAMICDATAONBUILD_OFFSET))(this);
		}

		::System::Boolean HasCharacter(::System::Int32 E145F5940744E463)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_HASCHARACTER_OFFSET))(this, E145F5940744E463);
		}

		::System::Void set_isMultiAtlasTexturesEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_ISMULTIATLASTEXTURESENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Byte get_italicStyleSlant()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ITALICSTYLESLANT_OFFSET))(this);
		}

		::System::Void set_faceInfo(::UnityEngine::TextCore::FaceInfo E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::FaceInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_FACEINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_atlasRenderMode(::UnityEngine::TextCore::LowLevel::GlyphRenderMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_ATLASRENDERMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_atlasHeight(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_ATLASHEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_atlasTextures(::Il2CppArray<::UnityEngine::Texture2D*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Texture2D*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_ATLASTEXTURES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HasCharacter_Internal(::System::UInt32 E145F5940744E463, ::System::Boolean BC9AEF003BF6A4B1, ::System::Boolean E34D8F725674664A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_HASCHARACTER_INTERNAL_OFFSET))(this, E145F5940744E463, BC9AEF003BF6A4B1, E34D8F725674664A);
		}

		::UnityEngine::TextCore::LowLevel::FontEngineError LoadFontFace()
		{
			return ((::UnityEngine::TextCore::LowLevel::FontEngineError(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_LOADFONTFACE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_ONDESTROY_OFFSET))(this);
		}

		::System::Void SortAllTables()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SORTALLTABLES_OFFSET))(this);
		}

		::System::Boolean HasCharacters(::System::String* A2844BA7B3ADC246, ::System::Collections::Generic::List_1<::System::Char>*& AEB0CCD73E005EF9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::Char>*&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_HASCHARACTERS_OFFSET))(this, A2844BA7B3ADC246, AEB0CCD73E005EF9);
		}

		::System::Void set_regularStyleWeight(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_REGULARSTYLEWEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::TextCore::Text::FontAsset* CreateFontAsset_2(::System::String* A73D0676A3B377E7, ::System::Int32 EA3FE25ABC9C1D70, ::System::Int32 B179D9B144C976E3, ::System::Int32 AC22B9CE70446E78, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode BD00D8C7A00A4EAE, ::System::Int32 E1174573E787B7FB, ::System::Int32 BEB297BBCB623360, ::UnityEngine::TextCore::Text::AtlasPopulationMode A4702957CA6A81B8, ::System::Boolean B482D87D68F6816E)
		{
			return ((::UnityEngine::TextCore::Text::FontAsset*(*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::Text::AtlasPopulationMode, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CREATEFONTASSET_2_OFFSET))(A73D0676A3B377E7, EA3FE25ABC9C1D70, B179D9B144C976E3, AC22B9CE70446E78, BD00D8C7A00A4EAE, E1174573E787B7FB, BEB297BBCB623360, A4702957CA6A81B8, B482D87D68F6816E);
		}

		::UnityEngine::TextCore::Text::AtlasPopulationMode get_atlasPopulationMode()
		{
			return ((::UnityEngine::TextCore::Text::AtlasPopulationMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ATLASPOPULATIONMODE_OFFSET))(this);
		}

		::System::Void InitializeDictionaryLookupTables()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_INITIALIZEDICTIONARYLOOKUPTABLES_OFFSET))(this);
		}

		::System::Void UpdateGlyphAdjustmentRecords_3(::Il2CppArray<::System::UInt32>* BE80EB2340548A09)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_3_OFFSET))(this, BE80EB2340548A09);
		}

		::System::Single get_regularStyleSpacing()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_REGULARSTYLESPACING_OFFSET))(this);
		}

		::System::Boolean TryAddCharacters_2(::System::String* EB91B59BB605B56A, ::System::Boolean EACAF78F96D150EB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYADDCHARACTERS_2_OFFSET))(this, EB91B59BB605B56A, EACAF78F96D150EB);
		}

		::System::Void InitializeMarkToBaseAdjustmentRecordsLookupDictionary()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_INITIALIZEMARKTOBASEADJUSTMENTRECORDSLOOKUPDICTIONARY_OFFSET))(this);
		}

		::System::Void set_regularStyleSpacing(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_REGULARSTYLESPACING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_fontWeightTable(::Il2CppArray<::UnityEngine::TextCore::Text::FontWeightPair>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::TextCore::Text::FontWeightPair>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_FONTWEIGHTTABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_atlasPopulationMode(::UnityEngine::TextCore::Text::AtlasPopulationMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::AtlasPopulationMode))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_ATLASPOPULATIONMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AddSynthesizedCharactersAndFaceMetrics()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_ADDSYNTHESIZEDCHARACTERSANDFACEMETRICS_OFFSET))(this);
		}

		static ::System::Void UpdateFontFeaturesForFontAssetsInQueue()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEFONTFEATURESFORFONTASSETSINQUEUE_OFFSET))();
		}

		::System::Void ReadFontAssetDefinition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_READFONTASSETDEFINITION_OFFSET))(this);
		}

		::System::Boolean TryAddCharacters_3(::Il2CppArray<::System::UInt32>* AB9A645BCB7D1540, ::System::Boolean EACAF78F96D150EB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::UInt32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_TRYADDCHARACTERS_3_OFFSET))(this, AB9A645BCB7D1540, EACAF78F96D150EB);
		}

		::System::Void AddCharacterToLookupCache(::System::UInt32 EC554326AC7E2835, ::UnityEngine::TextCore::Text::Character* E145F5940744E463)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::TextCore::Text::Character*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_ADDCHARACTERTOLOOKUPCACHE_OFFSET))(this, EC554326AC7E2835, E145F5940744E463);
		}

		::System::Void set_glyphTable(::System::Collections::Generic::List_1<::UnityEngine::TextCore::Glyph*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::Glyph*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_GLYPHTABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InitializeCharacterLookupDictionary()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_INITIALIZECHARACTERLOOKUPDICTIONARY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::FontAsset*>* get_fallbackFontAssetTable()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::FontAsset*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_FALLBACKFONTASSETTABLE_OFFSET))(this);
		}

		::System::Void ClearFontAssetDataInternal(::System::Boolean F26EF5CDCC3315C8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CLEARFONTASSETDATAINTERNAL_OFFSET))(this, F26EF5CDCC3315C8);
		}

		::System::Void UpdateAllFontFeatures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEALLFONTFEATURES_OFFSET))(this);
		}

		::UnityEngine::TextCore::LowLevel::GlyphRenderMode get_atlasRenderMode()
		{
			return ((::UnityEngine::TextCore::LowLevel::GlyphRenderMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ATLASRENDERMODE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>* get_freeGlyphRects()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::TextCore::GlyphRect>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_FREEGLYPHRECTS_OFFSET))(this);
		}

		::System::Void InitializeLigatureSubstitutionLookupDictionary()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_INITIALIZELIGATURESUBSTITUTIONLOOKUPDICTIONARY_OFFSET))(this);
		}

		::System::Void set_tabMultiple(::System::Byte E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_TABMULTIPLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_clearDynamicDataOnBuild(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_CLEARDYNAMICDATAONBUILD_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void UpdateAtlasTexturesInQueue()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_UPDATEATLASTEXTURESINQUEUE_OFFSET))();
		}

		::System::Void set_sourceFontFile(::UnityEngine::Font* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Font*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SET_SOURCEFONTFILE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DestroyAtlasTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_DESTROYATLASTEXTURES_OFFSET))(this);
		}

		::System::Boolean HasCharacters_1(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_HASCHARACTERS_1_OFFSET))(this, A2844BA7B3ADC246);
		}

		::Il2CppArray<::UnityEngine::TextCore::Text::FontWeightPair>* get_fontWeightTable()
		{
			return ((::Il2CppArray<::UnityEngine::TextCore::Text::FontWeightPair>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_FONTWEIGHTTABLE_OFFSET))(this);
		}

		::System::Byte get_tabMultiple()
		{
			return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_TABMULTIPLE_OFFSET))(this);
		}

		::UnityEngine::Texture2D* get_atlasTexture()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ATLASTEXTURE_OFFSET))(this);
		}

		::System::Single get_boldStyleWeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_BOLDSTYLEWEIGHT_OFFSET))(this);
		}

		::System::Int32 get_atlasHeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ATLASHEIGHT_OFFSET))(this);
		}

		::System::Int32 get_atlasTextureCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ATLASTEXTURECOUNT_OFFSET))(this);
		}

		::System::Boolean HasCharacter_1(::System::UInt32 E145F5940744E463, ::System::Boolean BC9AEF003BF6A4B1, ::System::Boolean E34D8F725674664A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_HASCHARACTER_1_OFFSET))(this, E145F5940744E463, BC9AEF003BF6A4B1, E34D8F725674664A);
		}

		::System::Boolean get_isMultiAtlasTexturesEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_GET_ISMULTIATLASTEXTURESENABLED_OFFSET))(this);
		}

		::System::Void SortCharacterTable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_SORTCHARACTERTABLE_OFFSET))(this);
		}

		::System::Boolean HasCharacters_2(::System::String* A2844BA7B3ADC246, ::Il2CppArray<::System::UInt32>*& AEB0CCD73E005EF9, ::System::Boolean BC9AEF003BF6A4B1, ::System::Boolean E34D8F725674664A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::UInt32>*&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_HASCHARACTERS_2_OFFSET))(this, A2844BA7B3ADC246, AEB0CCD73E005EF9, BC9AEF003BF6A4B1, E34D8F725674664A);
		}

		::System::Boolean HasCharacter_2(::System::Char E145F5940744E463, ::System::Boolean BC9AEF003BF6A4B1, ::System::Boolean E34D8F725674664A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Char, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_HASCHARACTER_2_OFFSET))(this, E145F5940744E463, BC9AEF003BF6A4B1, E34D8F725674664A);
		}

		static ::UnityEngine::TextCore::Text::FontAsset* CreateFontAsset_3(::UnityEngine::Font* BB30386B485BE7C3, ::System::Int32 B179D9B144C976E3, ::System::Int32 AC22B9CE70446E78, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode BD00D8C7A00A4EAE, ::System::Int32 E1174573E787B7FB, ::System::Int32 BEB297BBCB623360, ::UnityEngine::TextCore::Text::AtlasPopulationMode A4702957CA6A81B8, ::System::Boolean B482D87D68F6816E)
		{
			return ((::UnityEngine::TextCore::Text::FontAsset*(*)(::UnityEngine::Font*, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::Text::AtlasPopulationMode, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET_CREATEFONTASSET_3_OFFSET))(BB30386B485BE7C3, B179D9B144C976E3, AC22B9CE70446E78, BD00D8C7A00A4EAE, E1174573E787B7FB, BEB297BBCB623360, A4702957CA6A81B8, B482D87D68F6816E);
		}
	};
}
