#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Linq/Expressions/ExpressionType.h"
#include "unitysdk/System/Linq/Expressions/SimpleBinaryExpression.h"

namespace System { class Type; }
namespace System::Linq::Expressions { class Expression; }
namespace System::Reflection { class MethodInfo; }

#define SYSTEM_LINQ_EXPRESSIONS_METHODBINARYEXPRESSION_GETMETHOD_OFFSET UNITYSDK_OFFSET(0x145723C0)
#define SYSTEM_LINQ_EXPRESSIONS_METHODBINARYEXPRESSION__CTOR_OFFSET UNITYSDK_OFFSET(0x145723D0)

namespace System::Linq::Expressions
{
	inline static constexpr unsigned int MethodBinaryExpression_TypeDefinitionIndex = 54813;

	class MethodBinaryExpression : public ::System::Linq::Expressions::SimpleBinaryExpression
	{
	public:
		::System::Reflection::MethodInfo* _method; // 0x30

		::System::Void _ctor(::System::Linq::Expressions::ExpressionType B2C1CB067C3F034C, ::System::Linq::Expressions::Expression* FCE701EDA934F910, ::System::Linq::Expressions::Expression* EE5C8537E55DE083, ::System::Type* F001312809ED3B48, ::System::Reflection::MethodInfo* E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::ExpressionType, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Type*, ::System::Reflection::MethodInfo*))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_METHODBINARYEXPRESSION__CTOR_OFFSET))(this, B2C1CB067C3F034C, FCE701EDA934F910, EE5C8537E55DE083, F001312809ED3B48, E9D95F37F8454EEA);
		}

		::System::Reflection::MethodInfo* GetMethod()
		{
			return ((::System::Reflection::MethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_METHODBINARYEXPRESSION_GETMETHOD_OFFSET))(this);
		}
	};
}
