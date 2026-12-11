#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Linq/Expressions/ExpressionType.h"
#include "unitysdk/System/Linq/Expressions/MethodBinaryExpression.h"

namespace System { class Type; }
namespace System::Linq::Expressions { class Expression; }
namespace System::Linq::Expressions { class LambdaExpression; }
namespace System::Reflection { class MethodInfo; }

#define SYSTEM_LINQ_EXPRESSIONS_OPASSIGNMETHODCONVERSIONBINARYEXPRESSION_GETCONVERSION_OFFSET UNITYSDK_OFFSET(0x145AAA50)
#define SYSTEM_LINQ_EXPRESSIONS_OPASSIGNMETHODCONVERSIONBINARYEXPRESSION__CTOR_OFFSET UNITYSDK_OFFSET(0x145AA9A0)

namespace System::Linq::Expressions
{
	inline static constexpr unsigned int OpAssignMethodConversionBinaryExpression_TypeDefinitionIndex = 55062;

	class OpAssignMethodConversionBinaryExpression : public ::System::Linq::Expressions::MethodBinaryExpression
	{
	public:
		::System::Linq::Expressions::LambdaExpression* _conversion; // 0x38

		::System::Void _ctor(::System::Linq::Expressions::ExpressionType B2C1CB067C3F034C, ::System::Linq::Expressions::Expression* FCE701EDA934F910, ::System::Linq::Expressions::Expression* EE5C8537E55DE083, ::System::Type* F001312809ED3B48, ::System::Reflection::MethodInfo* E9D95F37F8454EEA, ::System::Linq::Expressions::LambdaExpression* B250CBEF76EA153F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::ExpressionType, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Type*, ::System::Reflection::MethodInfo*, ::System::Linq::Expressions::LambdaExpression*))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_OPASSIGNMETHODCONVERSIONBINARYEXPRESSION__CTOR_OFFSET))(this, B2C1CB067C3F034C, FCE701EDA934F910, EE5C8537E55DE083, F001312809ED3B48, E9D95F37F8454EEA, B250CBEF76EA153F);
		}

		::System::Linq::Expressions::LambdaExpression* GetConversion()
		{
			return ((::System::Linq::Expressions::LambdaExpression*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_OPASSIGNMETHODCONVERSIONBINARYEXPRESSION_GETCONVERSION_OFFSET))(this);
		}
	};
}
