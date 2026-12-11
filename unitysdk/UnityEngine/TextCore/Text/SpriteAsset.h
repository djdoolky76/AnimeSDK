#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextAsset.h"
#include "unitysdk/UnityEngine/TextCore/FaceInfo.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::TextCore::Text { class SpriteCharacter; }
namespace UnityEngine::TextCore::Text { class SpriteGlyph; }
namespace UnityEngine::TextCore::Text { class TextSettings; }

#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_AWAKE_OFFSET UNITYSDK_OFFSET(0x150E6BE0)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_GETSPRITEINDEXFROMHASHCODE_OFFSET UNITYSDK_OFFSET(0x150E59B0)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_GETSPRITEINDEXFROMNAME_OFFSET UNITYSDK_OFFSET(0x150E5170)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_GETSPRITEINDEXFROMUNICODE_OFFSET UNITYSDK_OFFSET(0x150E5A50)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_GET_FACEINFO_OFFSET UNITYSDK_OFFSET(0x150E5A30)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_GET_SPRITECHARACTERLOOKUPTABLE_OFFSET UNITYSDK_OFFSET(0x150E5E30)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_GET_SPRITECHARACTERTABLE_OFFSET UNITYSDK_OFFSET(0x150E5E60)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_GET_SPRITEGLYPHTABLE_OFFSET UNITYSDK_OFFSET(0x150E6480)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_GET_SPRITESHEET_OFFSET UNITYSDK_OFFSET(0x150E69F0)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SEARCHFORSPRITEBYHASHCODEINTERNAL_1_OFFSET UNITYSDK_OFFSET(0x150E61F0)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SEARCHFORSPRITEBYHASHCODEINTERNAL_OFFSET UNITYSDK_OFFSET(0x150E5E90)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SEARCHFORSPRITEBYHASHCODE_OFFSET UNITYSDK_OFFSET(0x150E64F0)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SEARCHFORSPRITEBYUNICODEINTERNAL_1_OFFSET UNITYSDK_OFFSET(0x150E5BF0)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SEARCHFORSPRITEBYUNICODEINTERNAL_OFFSET UNITYSDK_OFFSET(0x150E5B00)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SET_FACEINFO_OFFSET UNITYSDK_OFFSET(0x150E64A0)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SET_SPRITECHARACTERLOOKUPTABLE_OFFSET UNITYSDK_OFFSET(0x150E69D0)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SET_SPRITECHARACTERTABLE_OFFSET UNITYSDK_OFFSET(0x150E69E0)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SET_SPRITEGLYPHTABLE_OFFSET UNITYSDK_OFFSET(0x150E6490)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SET_SPRITESHEET_OFFSET UNITYSDK_OFFSET(0x150E6BD0)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SORTCHARACTERTABLE_OFFSET UNITYSDK_OFFSET(0x150E62D0)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SORTGLYPHANDCHARACTERTABLES_OFFSET UNITYSDK_OFFSET(0x150E6BB0)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SORTGLYPHTABLE_OFFSET UNITYSDK_OFFSET(0x150E6A00)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_UPDATELOOKUPTABLES_OFFSET UNITYSDK_OFFSET(0x150E5270)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x150E6BF0)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int SpriteAsset_TypeDefinitionIndex = 57737;

	class SpriteAsset : public ::UnityEngine::TextCore::Text::TextAsset
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_k_searchedSpriteAssets()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(SpriteAsset_TypeDefinitionIndex)->GetStaticField(0x2A7E8, 2);
		}
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* m_NameLookup; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* m_GlyphIndexLookup; // 0x40
		::UnityEngine::TextCore::FaceInfo m_FaceInfo; // 0x48
		::UnityEngine::Texture* m_SpriteAtlasTexture; // 0xA8
		::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::SpriteCharacter*>* m_SpriteCharacterTable; // 0xB0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::TextCore::Text::SpriteCharacter*>* m_SpriteCharacterLookup; // 0xB8
		::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::SpriteGlyph*>* m_SpriteGlyphTable; // 0xC0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::TextCore::Text::SpriteGlyph*>* m_SpriteGlyphLookup; // 0xC8
		::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::SpriteAsset*>* fallbackSpriteAssets; // 0xD0
		::System::Boolean m_IsSpriteAssetLookupTablesDirty; // 0xD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET__CTOR_OFFSET))(this);
		}

		::System::Int32 GetSpriteIndexFromName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_GETSPRITEINDEXFROMNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::UnityEngine::TextCore::FaceInfo get_faceInfo()
		{
			return ((::UnityEngine::TextCore::FaceInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_GET_FACEINFO_OFFSET))(this);
		}

		::System::Int32 GetSpriteIndexFromUnicode(::System::UInt32 EC554326AC7E2835)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_GETSPRITEINDEXFROMUNICODE_OFFSET))(this, EC554326AC7E2835);
		}

		static ::UnityEngine::TextCore::Text::SpriteAsset* SearchForSpriteByUnicodeInternal(::UnityEngine::TextCore::Text::SpriteAsset* B94942754777728C, ::System::UInt32 EC554326AC7E2835, ::System::Boolean E76F4B1853458A8F, ::System::Int32& EE26D77D2BEA7A70)
		{
			return ((::UnityEngine::TextCore::Text::SpriteAsset*(*)(::UnityEngine::TextCore::Text::SpriteAsset*, ::System::UInt32, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SEARCHFORSPRITEBYUNICODEINTERNAL_OFFSET))(B94942754777728C, EC554326AC7E2835, E76F4B1853458A8F, EE26D77D2BEA7A70);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::TextCore::Text::SpriteCharacter*>* get_spriteCharacterLookupTable()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::TextCore::Text::SpriteCharacter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_GET_SPRITECHARACTERLOOKUPTABLE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::SpriteCharacter*>* get_spriteCharacterTable()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::SpriteCharacter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_GET_SPRITECHARACTERTABLE_OFFSET))(this);
		}

		static ::UnityEngine::TextCore::Text::SpriteAsset* SearchForSpriteByHashCodeInternal(::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::SpriteAsset*>* AC840D940BA1878B, ::System::Int32 FF54D804B60E0384, ::System::Boolean BC9AEF003BF6A4B1, ::System::Int32& EE26D77D2BEA7A70)
		{
			return ((::UnityEngine::TextCore::Text::SpriteAsset*(*)(::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::SpriteAsset*>*, ::System::Int32, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SEARCHFORSPRITEBYHASHCODEINTERNAL_OFFSET))(AC840D940BA1878B, FF54D804B60E0384, BC9AEF003BF6A4B1, EE26D77D2BEA7A70);
		}

		::System::Void SortCharacterTable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SORTCHARACTERTABLE_OFFSET))(this);
		}

		::System::Int32 GetSpriteIndexFromHashcode(::System::Int32 FF54D804B60E0384)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_GETSPRITEINDEXFROMHASHCODE_OFFSET))(this, FF54D804B60E0384);
		}

		::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::SpriteGlyph*>* get_spriteGlyphTable()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::SpriteGlyph*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_GET_SPRITEGLYPHTABLE_OFFSET))(this);
		}

		::System::Void set_spriteGlyphTable(::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::SpriteGlyph*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::SpriteGlyph*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SET_SPRITEGLYPHTABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_faceInfo(::UnityEngine::TextCore::FaceInfo E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::FaceInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SET_FACEINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateLookupTables()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_UPDATELOOKUPTABLES_OFFSET))(this);
		}

		static ::UnityEngine::TextCore::Text::SpriteAsset* SearchForSpriteByHashCode(::UnityEngine::TextCore::Text::SpriteAsset* B94942754777728C, ::System::Int32 FF54D804B60E0384, ::System::Boolean E76F4B1853458A8F, ::System::Int32& EE26D77D2BEA7A70, ::UnityEngine::TextCore::Text::TextSettings* FA391B7427B26E62)
		{
			return ((::UnityEngine::TextCore::Text::SpriteAsset*(*)(::UnityEngine::TextCore::Text::SpriteAsset*, ::System::Int32, ::System::Boolean, ::System::Int32&, ::UnityEngine::TextCore::Text::TextSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SEARCHFORSPRITEBYHASHCODE_OFFSET))(B94942754777728C, FF54D804B60E0384, E76F4B1853458A8F, EE26D77D2BEA7A70, FA391B7427B26E62);
		}

		::System::Void set_spriteCharacterLookupTable(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::TextCore::Text::SpriteCharacter*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::TextCore::Text::SpriteCharacter*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SET_SPRITECHARACTERLOOKUPTABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_spriteCharacterTable(::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::SpriteCharacter*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::SpriteCharacter*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SET_SPRITECHARACTERTABLE_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::TextCore::Text::SpriteAsset* SearchForSpriteByHashCodeInternal_1(::UnityEngine::TextCore::Text::SpriteAsset* B94942754777728C, ::System::Int32 FF54D804B60E0384, ::System::Boolean BC9AEF003BF6A4B1, ::System::Int32& EE26D77D2BEA7A70)
		{
			return ((::UnityEngine::TextCore::Text::SpriteAsset*(*)(::UnityEngine::TextCore::Text::SpriteAsset*, ::System::Int32, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SEARCHFORSPRITEBYHASHCODEINTERNAL_1_OFFSET))(B94942754777728C, FF54D804B60E0384, BC9AEF003BF6A4B1, EE26D77D2BEA7A70);
		}

		::UnityEngine::Texture* get_spriteSheet()
		{
			return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_GET_SPRITESHEET_OFFSET))(this);
		}

		::System::Void SortGlyphTable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SORTGLYPHTABLE_OFFSET))(this);
		}

		::System::Void SortGlyphAndCharacterTables()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SORTGLYPHANDCHARACTERTABLES_OFFSET))(this);
		}

		::System::Void set_spriteSheet(::UnityEngine::Texture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SET_SPRITESHEET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_AWAKE_OFFSET))(this);
		}

		static ::UnityEngine::TextCore::Text::SpriteAsset* SearchForSpriteByUnicodeInternal_1(::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::SpriteAsset*>* AC840D940BA1878B, ::System::UInt32 EC554326AC7E2835, ::System::Boolean E76F4B1853458A8F, ::System::Int32& EE26D77D2BEA7A70)
		{
			return ((::UnityEngine::TextCore::Text::SpriteAsset*(*)(::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::SpriteAsset*>*, ::System::UInt32, ::System::Boolean, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET_SEARCHFORSPRITEBYUNICODEINTERNAL_1_OFFSET))(AC840D940BA1878B, EC554326AC7E2835, E76F4B1853458A8F, EE26D77D2BEA7A70);
		}
	};
}
