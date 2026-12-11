#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/Syntax/ExpressionMultiplierType.h"

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_EXPRESSIONMULTIPLIER_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x151C0C70)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_EXPRESSIONMULTIPLIER_SETTYPE_OFFSET UNITYSDK_OFFSET(0x151C0CF0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_EXPRESSIONMULTIPLIER_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x151C0D50)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_EXPRESSIONMULTIPLIER__CTOR_OFFSET UNITYSDK_OFFSET(0x151C0C80)

namespace UnityEngine::UIElements::StyleSheets::Syntax
{
	inline static constexpr unsigned int ExpressionMultiplier_TypeDefinitionIndex = 48552;

	struct alignas(4) ExpressionMultiplier
	{
		::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionMultiplierType m_Type; // 0x10
		::System::Int32 min; // 0x14
		::System::Int32 max; // 0x18

		::System::Void _ctor(::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionMultiplierType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionMultiplierType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_EXPRESSIONMULTIPLIER__CTOR_OFFSET))(this, F001312809ED3B48);
		}

		::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionMultiplierType get_type()
		{
			return ((::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionMultiplierType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_EXPRESSIONMULTIPLIER_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_type(::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionMultiplierType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionMultiplierType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_EXPRESSIONMULTIPLIER_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetType(::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionMultiplierType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::ExpressionMultiplierType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_SYNTAX_EXPRESSIONMULTIPLIER_SETTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
