#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine::TextCore { class Glyph; }
namespace UnityEngine::TextCore::Text { class Character; }

#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x150FFC80)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET___C__CTOR_OFFSET UNITYSDK_OFFSET(0x150FFCC0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET___C__SORTCHARACTERTABLE_B__151_0_OFFSET UNITYSDK_OFFSET(0x150FFCD0)
#define UNITYENGINE_TEXTCORE_TEXT_FONTASSET___C__SORTGLYPHTABLE_B__152_0_OFFSET UNITYSDK_OFFSET(0x150FFCF0)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int FontAsset___c_TypeDefinitionIndex = 57763;

	class FontAsset___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::UnityEngine::TextCore::Text::Character*, ::System::UInt32>** StaticGet___9__151_0()
		{
			return (::System::Func_2<::UnityEngine::TextCore::Text::Character*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FontAsset___c_TypeDefinitionIndex)->GetStaticField(0x2A7C8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FontAsset___c_TypeDefinitionIndex)->GetStaticField(0x2A7D0, 2);
		}
		static ::System::Func_2<::UnityEngine::TextCore::Glyph*, ::System::UInt32>** StaticGet___9__152_0()
		{
			return (::System::Func_2<::UnityEngine::TextCore::Glyph*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FontAsset___c_TypeDefinitionIndex)->GetStaticField(0x2A7D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET___C__CTOR_OFFSET))(this);
		}

		::System::UInt32 _SortCharacterTable_b__151_0(::UnityEngine::TextCore::Text::Character* A9CF98C4ADA39894)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::TextCore::Text::Character*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET___C__SORTCHARACTERTABLE_B__151_0_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::UInt32 _SortGlyphTable_b__152_0(::UnityEngine::TextCore::Glyph* A9CF98C4ADA39894)
		{
			return ((::System::UInt32(*)(::PVOID, ::UnityEngine::TextCore::Glyph*))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_FONTASSET___C__SORTGLYPHTABLE_B__152_0_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
