#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace TMPro { class TMP_Character; }
namespace UnityEngine::TextCore { class Glyph; }

#define TMPRO_TMP_FONTASSET___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F9B7A0)
#define TMPRO_TMP_FONTASSET___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14F9B7E0)
#define TMPRO_TMP_FONTASSET___C__SORTCHARACTERTABLE_B__129_0_OFFSET UNITYSDK_OFFSET(0x14F9B7F0)
#define TMPRO_TMP_FONTASSET___C__SORTGLYPHTABLE_B__130_0_OFFSET UNITYSDK_OFFSET(0x14F9B830)

namespace TMPro
{
	inline static constexpr unsigned int TMP_FontAsset___c_TypeDefinitionIndex = 55714;

	class TMP_FontAsset___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::UnityEngine::TextCore::Glyph*>** StaticGet___9__130_0()
		{
			return (::System::Comparison_1<::UnityEngine::TextCore::Glyph*>**)Il2CppClass::FromTypeDefinitionIndex(TMP_FontAsset___c_TypeDefinitionIndex)->GetStaticField(0x2A100, 2);
		}
		static ::System::Comparison_1<::TMPro::TMP_Character*>** StaticGet___9__129_0()
		{
			return (::System::Comparison_1<::TMPro::TMP_Character*>**)Il2CppClass::FromTypeDefinitionIndex(TMP_FontAsset___c_TypeDefinitionIndex)->GetStaticField(0x2A108, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TMP_FontAsset___c_TypeDefinitionIndex)->GetStaticField(0x2A110, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTASSET___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTASSET___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _SortCharacterTable_b__129_0(::TMPro::TMP_Character* FCE701EDA934F910, ::TMPro::TMP_Character* EE5C8537E55DE083)
		{
			return ((::System::Int32(*)(::PVOID, ::TMPro::TMP_Character*, ::TMPro::TMP_Character*))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTASSET___C__SORTCHARACTERTABLE_B__129_0_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Int32 _SortGlyphTable_b__130_0(::UnityEngine::TextCore::Glyph* FCE701EDA934F910, ::UnityEngine::TextCore::Glyph* EE5C8537E55DE083)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::TextCore::Glyph*, ::UnityEngine::TextCore::Glyph*))((::PBYTE)hIl2Cpp + TMPRO_TMP_FONTASSET___C__SORTGLYPHTABLE_B__130_0_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083);
		}
	};
}
