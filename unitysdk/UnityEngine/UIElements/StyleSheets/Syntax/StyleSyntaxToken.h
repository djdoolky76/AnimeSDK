#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/Syntax/StyleSyntaxTokenType.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXTOKEN__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1525CA10)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXTOKEN__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1525CA20)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXTOKEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1525C9F0)

namespace UnityEngine::UIElements::StyleSheets::Syntax
{
	inline static constexpr unsigned int StyleSyntaxToken_TypeDefinitionIndex = 49047;

	struct alignas(8) StyleSyntaxToken
	{
		::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenType type; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* text; // 0x18
		::System::Int32 number; // 0x20

		::System::Void _ctor(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenType E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXTOKEN__CTOR_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void _ctor_1(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenType F001312809ED3B48, ::System::Int32 AE15C5AA9A92795E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenType, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXTOKEN__CTOR_1_OFFSET))(this, F001312809ED3B48, AE15C5AA9A92795E);
		}

		::System::Void _ctor_2(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenType F001312809ED3B48, ::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenType, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXTOKEN__CTOR_2_OFFSET))(this, F001312809ED3B48, A2844BA7B3ADC246);
		}
	};
}
