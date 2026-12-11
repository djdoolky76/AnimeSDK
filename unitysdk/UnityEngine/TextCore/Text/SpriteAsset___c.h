#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine::TextCore::Text { class SpriteCharacter; }
namespace UnityEngine::TextCore::Text { class SpriteGlyph; }

#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x150E6DB0)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET___C__CTOR_OFFSET UNITYSDK_OFFSET(0x150E6DF0)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET___C__SORTCHARACTERTABLE_B__38_0_OFFSET UNITYSDK_OFFSET(0x150E6E20)
#define UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET___C__SORTGLYPHTABLE_B__37_0_OFFSET UNITYSDK_OFFSET(0x150E6E00)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int SpriteAsset___c_TypeDefinitionIndex = 57736;

	class SpriteAsset___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SpriteAsset___c_TypeDefinitionIndex)->GetStaticField(0x2A7F0, 2);
		}
		static ::System::Func_2<::UnityEngine::TextCore::Text::SpriteGlyph*, ::System::UInt32>** StaticGet___9__37_0()
		{
			return (::System::Func_2<::UnityEngine::TextCore::Text::SpriteGlyph*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SpriteAsset___c_TypeDefinitionIndex)->GetStaticField(0x2A7F8, 2);
		}
		static ::System::Func_2<::UnityEngine::TextCore::Text::SpriteCharacter*, ::System::UInt32>** StaticGet___9__38_0()
		{
			return (::System::Func_2<::UnityEngine::TextCore::Text::SpriteCharacter*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SpriteAsset___c_TypeDefinitionIndex)->GetStaticField(0x2A800, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET___C__CTOR_OFFSET))(this);
		}

		::System::UInt32 _SortGlyphTable_b__37_0(::UnityEngine::TextCore::Text::SpriteGlyph* BFADF3D8BE4A3DE6)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::TextCore::Text::SpriteGlyph*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET___C__SORTGLYPHTABLE_B__37_0_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::UInt32 _SortCharacterTable_b__38_0(::UnityEngine::TextCore::Text::SpriteCharacter* A9CF98C4ADA39894)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::TextCore::Text::SpriteCharacter*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_SPRITEASSET___C__SORTCHARACTERTABLE_B__38_0_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
