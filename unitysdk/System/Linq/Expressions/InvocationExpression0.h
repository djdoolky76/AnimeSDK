#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Linq/Expressions/InvocationExpression.h"

namespace System { class Type; }
namespace System::Linq::Expressions { class Expression; }

#define SYSTEM_LINQ_EXPRESSIONS_INVOCATIONEXPRESSION0_GETARGUMENT_OFFSET UNITYSDK_OFFSET(0x145A8980)
#define SYSTEM_LINQ_EXPRESSIONS_INVOCATIONEXPRESSION0_GET_ARGUMENTCOUNT_OFFSET UNITYSDK_OFFSET(0x145A8A30)
#define SYSTEM_LINQ_EXPRESSIONS_INVOCATIONEXPRESSION0_REWRITE_OFFSET UNITYSDK_OFFSET(0x145A8A40)
#define SYSTEM_LINQ_EXPRESSIONS_INVOCATIONEXPRESSION0__CTOR_OFFSET UNITYSDK_OFFSET(0x145A89C0)

namespace System::Linq::Expressions
{
	inline static constexpr unsigned int InvocationExpression0_TypeDefinitionIndex = 55054;

	class InvocationExpression0 : public ::System::Linq::Expressions::InvocationExpression
	{
	public:
		::System::Void _ctor(::System::Linq::Expressions::Expression* F5D7781158A347AA, ::System::Type* FEC5172FB357E103)
		{
			return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_INVOCATIONEXPRESSION0__CTOR_OFFSET))(this, F5D7781158A347AA, FEC5172FB357E103);
		}

		::System::Linq::Expressions::Expression* GetArgument(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Linq::Expressions::Expression*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_INVOCATIONEXPRESSION0_GETARGUMENT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_ArgumentCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_INVOCATIONEXPRESSION0_GET_ARGUMENTCOUNT_OFFSET))(this);
		}

		::System::Linq::Expressions::InvocationExpression* Rewrite(::System::Linq::Expressions::Expression* F5D7781158A347AA, ::Il2CppArray<::System::Linq::Expressions::Expression*>* A92383392FF55B2F)
		{
			return ((::System::Linq::Expressions::InvocationExpression*(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::Il2CppArray<::System::Linq::Expressions::Expression*>*))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_INVOCATIONEXPRESSION0_REWRITE_OFFSET))(this, F5D7781158A347AA, A92383392FF55B2F);
		}
	};
}
