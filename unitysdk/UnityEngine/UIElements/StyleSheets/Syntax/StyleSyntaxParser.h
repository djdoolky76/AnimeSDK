#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/Syntax/ExpressionCombinator.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/Syntax/ExpressionMultiplier.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/Syntax/StyleSyntaxToken.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine::UIElements::StyleSheets::Syntax { class Expression; }
namespace UnityEngine::UIElements::StyleSheets::Syntax { class StyleSyntaxTokenizer; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_EATSPACE_OFFSET UNITYSDK_OFFSET(0x151F8B00)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_ISCOMBINATOR_OFFSET UNITYSDK_OFFSET(0x151F99F0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_ISEXPRESSIONEND_OFFSET UNITYSDK_OFFSET(0x151F99D0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_ISMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x151F9740)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSECOMBINATORTYPE_OFFSET UNITYSDK_OFFSET(0x151FA770)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSEDATATYPE_OFFSET UNITYSDK_OFFSET(0x151FA0B0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSEEXPRESSION_OFFSET UNITYSDK_OFFSET(0x151F8F00)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSEGROUP_OFFSET UNITYSDK_OFFSET(0x151F8B70)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x151F9300)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSENONTERMINALVALUE_OFFSET UNITYSDK_OFFSET(0x151FA5E0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSEPROPERTY_OFFSET UNITYSDK_OFFSET(0x151F9A00)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSERANGES_OFFSET UNITYSDK_OFFSET(0x151F88D0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSETERM_OFFSET UNITYSDK_OFFSET(0x151F9EC0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSE_OFFSET UNITYSDK_OFFSET(0x151F9760)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PROCESSCOMBINATORSTACK_OFFSET UNITYSDK_OFFSET(0x151F9430)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0x151FA9B0)

namespace UnityEngine::UIElements::StyleSheets::Syntax
{
	inline static constexpr unsigned int StyleSyntaxParser_TypeDefinitionIndex = 48735;

	class StyleSyntaxParser : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::Syntax::Expression*>* m_ProcessExpressionList; // 0x10
		::System::Collections::Generic::Stack_1<::UnityEngine::UIElements::StyleSheets::Syntax::Expression*>* m_ExpressionStack; // 0x18
		::System::Collections::Generic::Stack_1<::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionCombinator>* m_CombinatorStack; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::UIElements::StyleSheets::Syntax::Expression*>* m_ParsedExpressionCache; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER__CTOR_OFFSET))(this);
		}

		::System::Void ParseRanges(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer* BA11857B6CBEE9BE, ::System::Int32& B04B9FAB8C0083C9, ::System::Int32& BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer*, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSERANGES_OFFSET))(this, BA11857B6CBEE9BE, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		static ::System::Void EatSpace(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer* BA11857B6CBEE9BE)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_EATSPACE_OFFSET))(BA11857B6CBEE9BE);
		}

		::UnityEngine::UIElements::StyleSheets::Syntax::Expression* ParseGroup(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer* BA11857B6CBEE9BE)
		{
			return ((::UnityEngine::UIElements::StyleSheets::Syntax::Expression*(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSEGROUP_OFFSET))(this, BA11857B6CBEE9BE);
		}

		::System::Void ProcessCombinatorStack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PROCESSCOMBINATORSTACK_OFFSET))(this);
		}

		static ::System::Boolean IsMultiplier(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxToken A4C19CAA06F8B520)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxToken))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_ISMULTIPLIER_OFFSET))(A4C19CAA06F8B520);
		}

		::UnityEngine::UIElements::StyleSheets::Syntax::Expression* Parse(::System::String* B1EE023E1CDB69F6)
		{
			return ((::UnityEngine::UIElements::StyleSheets::Syntax::Expression*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSE_OFFSET))(this, B1EE023E1CDB69F6);
		}

		::System::Void ParseMultiplier(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer* BA11857B6CBEE9BE, ::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionMultiplier& F87E3925BAA1C372)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer*, ::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionMultiplier&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSEMULTIPLIER_OFFSET))(this, BA11857B6CBEE9BE, F87E3925BAA1C372);
		}

		static ::System::Boolean IsExpressionEnd(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxToken A4C19CAA06F8B520)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxToken))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_ISEXPRESSIONEND_OFFSET))(A4C19CAA06F8B520);
		}

		static ::System::Boolean IsCombinator(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxToken A4C19CAA06F8B520)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxToken))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_ISCOMBINATOR_OFFSET))(A4C19CAA06F8B520);
		}

		::UnityEngine::UIElements::StyleSheets::Syntax::Expression* ParseProperty(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer* BA11857B6CBEE9BE)
		{
			return ((::UnityEngine::UIElements::StyleSheets::Syntax::Expression*(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSEPROPERTY_OFFSET))(this, BA11857B6CBEE9BE);
		}

		::UnityEngine::UIElements::StyleSheets::Syntax::Expression* ParseTerm(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer* BA11857B6CBEE9BE)
		{
			return ((::UnityEngine::UIElements::StyleSheets::Syntax::Expression*(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSETERM_OFFSET))(this, BA11857B6CBEE9BE);
		}

		::UnityEngine::UIElements::StyleSheets::Syntax::Expression* ParseDataType(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer* BA11857B6CBEE9BE)
		{
			return ((::UnityEngine::UIElements::StyleSheets::Syntax::Expression*(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSEDATATYPE_OFFSET))(this, BA11857B6CBEE9BE);
		}

		::UnityEngine::UIElements::StyleSheets::Syntax::Expression* ParseExpression(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer* BA11857B6CBEE9BE)
		{
			return ((::UnityEngine::UIElements::StyleSheets::Syntax::Expression*(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSEEXPRESSION_OFFSET))(this, BA11857B6CBEE9BE);
		}

		::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionCombinator ParseCombinatorType(::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer* BA11857B6CBEE9BE)
		{
			return ((::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionCombinator(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::StyleSyntaxTokenizer*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSECOMBINATORTYPE_OFFSET))(this, BA11857B6CBEE9BE);
		}

		::UnityEngine::UIElements::StyleSheets::Syntax::Expression* ParseNonTerminalValue(::System::String* B1EE023E1CDB69F6)
		{
			return ((::UnityEngine::UIElements::StyleSheets::Syntax::Expression*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_STYLESYNTAXPARSER_PARSENONTERMINALVALUE_OFFSET))(this, B1EE023E1CDB69F6);
		}
	};
}
