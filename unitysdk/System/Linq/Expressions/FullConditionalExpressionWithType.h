#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Linq/Expressions/FullConditionalExpression.h"

namespace System { class Type; }
namespace System::Linq::Expressions { class Expression; }

#define SYSTEM_LINQ_EXPRESSIONS_FULLCONDITIONALEXPRESSIONWITHTYPE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x145CDF50)
#define SYSTEM_LINQ_EXPRESSIONS_FULLCONDITIONALEXPRESSIONWITHTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x145CD990)

namespace System::Linq::Expressions
{
	inline static constexpr unsigned int FullConditionalExpressionWithType_TypeDefinitionIndex = 55184;

	class FullConditionalExpressionWithType : public ::System::Linq::Expressions::FullConditionalExpression
	{
	public:
		::System::Type* _Type_k__BackingField; // 0x28

		::System::Void _ctor(::System::Linq::Expressions::Expression* ABCC8B4DE44EB137, ::System::Linq::Expressions::Expression* B26378EC7E147611, ::System::Linq::Expressions::Expression* AFC6038F5DD63298, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_FULLCONDITIONALEXPRESSIONWITHTYPE__CTOR_OFFSET))(this, ABCC8B4DE44EB137, B26378EC7E147611, AFC6038F5DD63298, F001312809ED3B48);
		}

		::System::Type* get_Type()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_FULLCONDITIONALEXPRESSIONWITHTYPE_GET_TYPE_OFFSET))(this);
		}
	};
}
