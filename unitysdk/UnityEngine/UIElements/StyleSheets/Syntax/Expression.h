#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/Syntax/DataType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/Syntax/ExpressionCombinator.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/Syntax/ExpressionMultiplier.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/Syntax/ExpressionType.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_EXPRESSION__CTOR_OFFSET UNITYSDK_OFFSET(0x152E7180)

namespace UnityEngine::UIElements::StyleSheets::Syntax
{
	inline static constexpr unsigned int Expression_TypeDefinitionIndex = 49332;

	class Expression : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionType type; // 0x10
		::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionMultiplier multiplier; // 0x14
		::UnityEngine::UIElements::StyleSheets::Syntax::DataType dataType; // 0x20
		::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionCombinator combinator; // 0x24
		::Il2CppArray<::UnityEngine::UIElements::StyleSheets::Syntax::Expression*>* subExpressions; // 0x28
		::System::String* keyword; // 0x30

		::System::Void _ctor(::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_EXPRESSION__CTOR_OFFSET))(this, F001312809ED3B48);
		}
	};
}
