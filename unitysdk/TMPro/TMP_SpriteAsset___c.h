#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace TMPro { class TMP_SpriteCharacter; }
namespace TMPro { class TMP_SpriteGlyph; }

#define TMPRO_TMP_SPRITEASSET___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14FD51E0)
#define TMPRO_TMP_SPRITEASSET___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14FD5220)
#define TMPRO_TMP_SPRITEASSET___C__SORTCHARACTERTABLE_B__41_0_OFFSET UNITYSDK_OFFSET(0x14FD5250)
#define TMPRO_TMP_SPRITEASSET___C__SORTGLYPHTABLE_B__40_0_OFFSET UNITYSDK_OFFSET(0x14FD5230)

namespace TMPro
{
	inline static constexpr unsigned int TMP_SpriteAsset___c_TypeDefinitionIndex = 55762;

	class TMP_SpriteAsset___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::TMPro::TMP_SpriteGlyph*, ::System::UInt32>** StaticGet___9__40_0()
		{
			return (::System::Func_2<::TMPro::TMP_SpriteGlyph*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TMP_SpriteAsset___c_TypeDefinitionIndex)->GetStaticField(0x2A168, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TMP_SpriteAsset___c_TypeDefinitionIndex)->GetStaticField(0x2A170, 2);
		}
		static ::System::Func_2<::TMPro::TMP_SpriteCharacter*, ::System::UInt32>** StaticGet___9__41_0()
		{
			return (::System::Func_2<::TMPro::TMP_SpriteCharacter*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TMP_SpriteAsset___c_TypeDefinitionIndex)->GetStaticField(0x2A178, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + TMPRO_TMP_SPRITEASSET___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_SPRITEASSET___C__CTOR_OFFSET))(this);
		}

		::System::UInt32 _SortGlyphTable_b__40_0(::TMPro::TMP_SpriteGlyph* BFADF3D8BE4A3DE6)
		{
			return ((::System::UInt32(*)(::PVOID, ::TMPro::TMP_SpriteGlyph*))((::PBYTE)hIl2Cpp + TMPRO_TMP_SPRITEASSET___C__SORTGLYPHTABLE_B__40_0_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::UInt32 _SortCharacterTable_b__41_0(::TMPro::TMP_SpriteCharacter* A9CF98C4ADA39894)
		{
			return ((::System::UInt32(*)(::PVOID, ::TMPro::TMP_SpriteCharacter*))((::PBYTE)hIl2Cpp + TMPRO_TMP_SPRITEASSET___C__SORTCHARACTERTABLE_B__41_0_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
