#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/TextCore/Text/FontStyles.h"
#include "unitysdk/UnityEngine/TextCore/Text/TextFontWeight.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::TextCore::Text { class Character; }
namespace UnityEngine::TextCore::Text { class FontAsset; }
namespace UnityEngine::TextCore::Text { class SpriteAsset; }
namespace UnityEngine::TextCore::Text { class SpriteCharacter; }

#define UNITYENGINE_TEXTCORE_TEXT_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSETS_OFFSET UNITYSDK_OFFSET(0x150F49E0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSET_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150F3550)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSET_OFFSET UNITYSDK_OFFSET(0x150F3480)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSETUTILITIES_GETSPRITECHARACTERFROMSPRITEASSET_INTERNAL_OFFSET UNITYSDK_OFFSET(0x150F3240)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSETUTILITIES_GETSPRITECHARACTERFROMSPRITEASSET_OFFSET UNITYSDK_OFFSET(0x150F4BE0)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int FontAssetUtilities_TypeDefinitionIndex = 57761;

	class FontAssetUtilities : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_k_SearchedAssets()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FontAssetUtilities_TypeDefinitionIndex)->GetStaticField(0x2A7E0, 2);
		}

		static ::UnityEngine::TextCore::Text::SpriteCharacter* GetSpriteCharacterFromSpriteAsset_Internal(::System::UInt32 EC554326AC7E2835, ::UnityEngine::TextCore::Text::SpriteAsset* B94942754777728C, ::System::Boolean E76F4B1853458A8F)
		{
			return ((::UnityEngine::TextCore::Text::SpriteCharacter*(*)(::System::UInt32, ::UnityEngine::TextCore::Text::SpriteAsset*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSETUTILITIES_GETSPRITECHARACTERFROMSPRITEASSET_INTERNAL_OFFSET))(EC554326AC7E2835, B94942754777728C, E76F4B1853458A8F);
		}

		static ::UnityEngine::TextCore::Text::Character* GetCharacterFromFontAsset(::System::UInt32 EC554326AC7E2835, ::UnityEngine::TextCore::Text::FontAsset* F9054023809AC214, ::System::Boolean E76F4B1853458A8F, ::UnityEngine::TextCore::Text::FontStyles BEC313B24EC09BEB, ::UnityEngine::TextCore::Text::TextFontWeight B124DDA1A6312569, ::System::Boolean& F0486D3C4EF611BA)
		{
			return ((::UnityEngine::TextCore::Text::Character*(*)(::System::UInt32, ::UnityEngine::TextCore::Text::FontAsset*, ::System::Boolean, ::UnityEngine::TextCore::Text::FontStyles, ::UnityEngine::TextCore::Text::TextFontWeight, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSET_OFFSET))(EC554326AC7E2835, F9054023809AC214, E76F4B1853458A8F, BEC313B24EC09BEB, B124DDA1A6312569, F0486D3C4EF611BA);
		}

		static ::UnityEngine::TextCore::Text::Character* GetCharacterFromFontAsset_Internal(::System::UInt32 EC554326AC7E2835, ::UnityEngine::TextCore::Text::FontAsset* F9054023809AC214, ::System::Boolean E76F4B1853458A8F, ::UnityEngine::TextCore::Text::FontStyles BEC313B24EC09BEB, ::UnityEngine::TextCore::Text::TextFontWeight B124DDA1A6312569, ::System::Boolean& F0486D3C4EF611BA)
		{
			return ((::UnityEngine::TextCore::Text::Character*(*)(::System::UInt32, ::UnityEngine::TextCore::Text::FontAsset*, ::System::Boolean, ::UnityEngine::TextCore::Text::FontStyles, ::UnityEngine::TextCore::Text::TextFontWeight, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSET_INTERNAL_OFFSET))(EC554326AC7E2835, F9054023809AC214, E76F4B1853458A8F, BEC313B24EC09BEB, B124DDA1A6312569, F0486D3C4EF611BA);
		}

		static ::UnityEngine::TextCore::Text::Character* GetCharacterFromFontAssets(::System::UInt32 EC554326AC7E2835, ::UnityEngine::TextCore::Text::FontAsset* F9054023809AC214, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::FontAsset*>* EE83E2D487BB96A5, ::System::Boolean E76F4B1853458A8F, ::UnityEngine::TextCore::Text::FontStyles BEC313B24EC09BEB, ::UnityEngine::TextCore::Text::TextFontWeight B124DDA1A6312569, ::System::Boolean& F0486D3C4EF611BA)
		{
			return ((::UnityEngine::TextCore::Text::Character*(*)(::System::UInt32, ::UnityEngine::TextCore::Text::FontAsset*, ::System::Collections::Generic::List_1<::UnityEngine::TextCore::Text::FontAsset*>*, ::System::Boolean, ::UnityEngine::TextCore::Text::FontStyles, ::UnityEngine::TextCore::Text::TextFontWeight, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSETS_OFFSET))(EC554326AC7E2835, F9054023809AC214, EE83E2D487BB96A5, E76F4B1853458A8F, BEC313B24EC09BEB, B124DDA1A6312569, F0486D3C4EF611BA);
		}

		static ::UnityEngine::TextCore::Text::SpriteCharacter* GetSpriteCharacterFromSpriteAsset(::System::UInt32 EC554326AC7E2835, ::UnityEngine::TextCore::Text::SpriteAsset* B94942754777728C, ::System::Boolean E76F4B1853458A8F)
		{
			return ((::UnityEngine::TextCore::Text::SpriteCharacter*(*)(::System::UInt32, ::UnityEngine::TextCore::Text::SpriteAsset*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSETUTILITIES_GETSPRITECHARACTERFROMSPRITEASSET_OFFSET))(EC554326AC7E2835, B94942754777728C, E76F4B1853458A8F);
		}
	};
}
