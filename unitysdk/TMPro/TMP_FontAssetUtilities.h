#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/TMPro/FontStyles.h"
#include "unitysdk/TMPro/FontWeight.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace TMPro { class TMP_Character; }
namespace TMPro { class TMP_FontAsset; }
namespace TMPro { class TMP_SpriteAsset; }
namespace TMPro { class TMP_SpriteCharacter; }

#define TMPRO_TMP_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSETS_OFFSET UNITYSDK_OFFSET(0x14FB8800)
#define TMPRO_TMP_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSET_INTERNAL_OFFSET UNITYSDK_OFFSET(0x14FBC770)
#define TMPRO_TMP_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSET_OFFSET UNITYSDK_OFFSET(0x14FB8670)
#define TMPRO_TMP_FONTASSETUTILITIES_GETSPRITECHARACTERFROMSPRITEASSET_INTERNAL_OFFSET UNITYSDK_OFFSET(0x14FBCC60)
#define TMPRO_TMP_FONTASSETUTILITIES_GETSPRITECHARACTERFROMSPRITEASSET_OFFSET UNITYSDK_OFFSET(0x14FBCF30)
#define TMPRO_TMP_FONTASSETUTILITIES_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x14FBCC30)
#define TMPRO_TMP_FONTASSETUTILITIES__CCTOR_OFFSET UNITYSDK_OFFSET(0x14FBCF00)
#define TMPRO_TMP_FONTASSETUTILITIES__CTOR_OFFSET UNITYSDK_OFFSET(0x14FBCF20)

namespace TMPro
{
	inline static constexpr unsigned int TMP_FontAssetUtilities_TypeDefinitionIndex = 55741;

	class TMP_FontAssetUtilities : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_k_SearchedAssets()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(TMP_FontAssetUtilities_TypeDefinitionIndex)->GetStaticField(0x2A118, 2);
		}
		static ::TMPro::TMP_FontAssetUtilities** StaticGet_s_Instance()
		{
			return (::TMPro::TMP_FontAssetUtilities**)Il2CppClass::FromTypeDefinitionIndex(TMP_FontAssetUtilities_TypeDefinitionIndex)->GetStaticField(0x2A120, 2);
		}
		static ::System::Boolean* StaticGet_k_IsFontEngineInitialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TMP_FontAssetUtilities_TypeDefinitionIndex)->GetStaticField(0xC438, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTASSETUTILITIES__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTASSETUTILITIES__CTOR_OFFSET))(this);
		}

		static ::TMPro::TMP_Character* GetCharacterFromFontAsset_Internal(::System::UInt32 EC554326AC7E2835, ::TMPro::TMP_FontAsset* F9054023809AC214, ::System::Boolean E76F4B1853458A8F, ::TMPro::FontStyles BEC313B24EC09BEB, ::TMPro::FontWeight B124DDA1A6312569, ::System::Boolean& F0486D3C4EF611BA)
		{
			return ((::TMPro::TMP_Character*(*)(::System::UInt32, ::TMPro::TMP_FontAsset*, ::System::Boolean, ::TMPro::FontStyles, ::TMPro::FontWeight, ::System::Boolean&))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSET_INTERNAL_OFFSET))(EC554326AC7E2835, F9054023809AC214, E76F4B1853458A8F, BEC313B24EC09BEB, B124DDA1A6312569, F0486D3C4EF611BA);
		}

		static ::TMPro::TMP_FontAssetUtilities* get_instance()
		{
			return ((::TMPro::TMP_FontAssetUtilities*(*)())((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTASSETUTILITIES_GET_INSTANCE_OFFSET))();
		}

		static ::TMPro::TMP_SpriteCharacter* GetSpriteCharacterFromSpriteAsset_Internal(::System::UInt32 EC554326AC7E2835, ::TMPro::TMP_SpriteAsset* B94942754777728C, ::System::Boolean E76F4B1853458A8F)
		{
			return ((::TMPro::TMP_SpriteCharacter*(*)(::System::UInt32, ::TMPro::TMP_SpriteAsset*, ::System::Boolean))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTASSETUTILITIES_GETSPRITECHARACTERFROMSPRITEASSET_INTERNAL_OFFSET))(EC554326AC7E2835, B94942754777728C, E76F4B1853458A8F);
		}

		static ::TMPro::TMP_Character* GetCharacterFromFontAsset(::System::UInt32 EC554326AC7E2835, ::TMPro::TMP_FontAsset* F9054023809AC214, ::System::Boolean E76F4B1853458A8F, ::TMPro::FontStyles BEC313B24EC09BEB, ::TMPro::FontWeight B124DDA1A6312569, ::System::Boolean& F0486D3C4EF611BA)
		{
			return ((::TMPro::TMP_Character*(*)(::System::UInt32, ::TMPro::TMP_FontAsset*, ::System::Boolean, ::TMPro::FontStyles, ::TMPro::FontWeight, ::System::Boolean&))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSET_OFFSET))(EC554326AC7E2835, F9054023809AC214, E76F4B1853458A8F, BEC313B24EC09BEB, B124DDA1A6312569, F0486D3C4EF611BA);
		}

		static ::TMPro::TMP_SpriteCharacter* GetSpriteCharacterFromSpriteAsset(::System::UInt32 EC554326AC7E2835, ::TMPro::TMP_SpriteAsset* B94942754777728C, ::System::Boolean E76F4B1853458A8F)
		{
			return ((::TMPro::TMP_SpriteCharacter*(*)(::System::UInt32, ::TMPro::TMP_SpriteAsset*, ::System::Boolean))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTASSETUTILITIES_GETSPRITECHARACTERFROMSPRITEASSET_OFFSET))(EC554326AC7E2835, B94942754777728C, E76F4B1853458A8F);
		}

		static ::TMPro::TMP_Character* GetCharacterFromFontAssets(::System::UInt32 EC554326AC7E2835, ::TMPro::TMP_FontAsset* F9054023809AC214, ::System::Collections::Generic::List_1<::TMPro::TMP_FontAsset*>* EE83E2D487BB96A5, ::System::Boolean E76F4B1853458A8F, ::TMPro::FontStyles BEC313B24EC09BEB, ::TMPro::FontWeight B124DDA1A6312569, ::System::Boolean& F0486D3C4EF611BA)
		{
			return ((::TMPro::TMP_Character*(*)(::System::UInt32, ::TMPro::TMP_FontAsset*, ::System::Collections::Generic::List_1<::TMPro::TMP_FontAsset*>*, ::System::Boolean, ::TMPro::FontStyles, ::TMPro::FontWeight, ::System::Boolean&))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTASSETUTILITIES_GETCHARACTERFROMFONTASSETS_OFFSET))(EC554326AC7E2835, F9054023809AC214, EE83E2D487BB96A5, E76F4B1853458A8F, BEC313B24EC09BEB, B124DDA1A6312569, F0486D3C4EF611BA);
		}
	};
}
