#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Linq/Expressions/ConditionalExpression.h"

namespace System::Linq::Expressions { class Expression; }

#define SYSTEM_LINQ_EXPRESSIONS_FULLCONDITIONALEXPRESSION_GETFALSE_OFFSET UNITYSDK_OFFSET(0x14556620)
#define SYSTEM_LINQ_EXPRESSIONS_FULLCONDITIONALEXPRESSION__CTOR_OFFSET UNITYSDK_OFFSET(0x14556520)

namespace System::Linq::Expressions
{
	inline static constexpr unsigned int FullConditionalExpression_TypeDefinitionIndex = 54658;

	class FullConditionalExpression : public ::System::Linq::Expressions::ConditionalExpression
	{
	public:
		::System::Linq::Expressions::Expression* _false; // 0x20

		::System::Void _ctor(::System::Linq::Expressions::Expression* ABCC8B4DE44EB137, ::System::Linq::Expressions::Expression* B26378EC7E147611, ::System::Linq::Expressions::Expression* AFC6038F5DD63298)
		{
			return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_FULLCONDITIONALEXPRESSION__CTOR_OFFSET))(this, ABCC8B4DE44EB137, B26378EC7E147611, AFC6038F5DD63298);
		}

		::System::Linq::Expressions::Expression* GetFalse()
		{
			return ((::System::Linq::Expressions::Expression*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_FULLCONDITIONALEXPRESSION_GETFALSE_OFFSET))(this);
		}
	};
}
