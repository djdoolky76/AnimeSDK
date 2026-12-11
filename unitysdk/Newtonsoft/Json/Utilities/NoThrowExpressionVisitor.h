#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Linq/Expressions/ExpressionVisitor.h"

namespace System { class Object; }
namespace System::Linq::Expressions { class ConditionalExpression; }
namespace System::Linq::Expressions { class Expression; }

#define NEWTONSOFT_JSON_UTILITIES_NOTHROWEXPRESSIONVISITOR_VISITCONDITIONAL_OFFSET UNITYSDK_OFFSET(0x143F7890)
#define NEWTONSOFT_JSON_UTILITIES_NOTHROWEXPRESSIONVISITOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x143F7870)
#define NEWTONSOFT_JSON_UTILITIES_NOTHROWEXPRESSIONVISITOR__CTOR_OFFSET UNITYSDK_OFFSET(0x143F79F0)

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int NoThrowExpressionVisitor_TypeDefinitionIndex = 55365;

	class NoThrowExpressionVisitor : public ::System::Linq::Expressions::ExpressionVisitor
	{
	public:
		static ::System::Object** StaticGet_ErrorResult()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NoThrowExpressionVisitor_TypeDefinitionIndex)->GetStaticField(0x24D78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_NOTHROWEXPRESSIONVISITOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_NOTHROWEXPRESSIONVISITOR__CTOR_OFFSET))(this);
		}

		::System::Linq::Expressions::Expression* VisitConditional(::System::Linq::Expressions::ConditionalExpression* B689296A1EA608B3)
		{
			return ((::System::Linq::Expressions::Expression*(*)(::PVOID, ::System::Linq::Expressions::ConditionalExpression*))((::PBYTE)hIl2Cpp + NEWTONSOFT_JSON_UTILITIES_NOTHROWEXPRESSIONVISITOR_VISITCONDITIONAL_OFFSET))(this, B689296A1EA608B3);
		}
	};
}
