#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Linq/Expressions/BinaryExpression.h"
#include "unitysdk/System/Linq/Expressions/ExpressionType.h"

namespace System { class Type; }
namespace System::Linq::Expressions { class Expression; }

#define SYSTEM_LINQ_EXPRESSIONS_LOGICALBINARYEXPRESSION_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x14553250)
#define SYSTEM_LINQ_EXPRESSIONS_LOGICALBINARYEXPRESSION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x14553260)
#define SYSTEM_LINQ_EXPRESSIONS_LOGICALBINARYEXPRESSION__CTOR_OFFSET UNITYSDK_OFFSET(0x14553160)

namespace System::Linq::Expressions
{
	inline static constexpr unsigned int LogicalBinaryExpression_TypeDefinitionIndex = 54633;

	class LogicalBinaryExpression : public ::System::Linq::Expressions::BinaryExpression
	{
	public:
		::System::Linq::Expressions::ExpressionType _NodeType_k__BackingField; // 0x20

		::System::Void _ctor(::System::Linq::Expressions::ExpressionType B2C1CB067C3F034C, ::System::Linq::Expressions::Expression* FCE701EDA934F910, ::System::Linq::Expressions::Expression* EE5C8537E55DE083)
		{
			return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::ExpressionType, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_LOGICALBINARYEXPRESSION__CTOR_OFFSET))(this, B2C1CB067C3F034C, FCE701EDA934F910, EE5C8537E55DE083);
		}

		::System::Linq::Expressions::ExpressionType get_NodeType()
		{
			return ((::System::Linq::Expressions::ExpressionType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_LOGICALBINARYEXPRESSION_GET_NODETYPE_OFFSET))(this);
		}

		::System::Type* get_Type()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_LOGICALBINARYEXPRESSION_GET_TYPE_OFFSET))(this);
		}
	};
}
