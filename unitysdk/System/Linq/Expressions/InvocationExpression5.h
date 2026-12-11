#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Linq/Expressions/InvocationExpression.h"

namespace System { class Object; }
namespace System { class Type; }
namespace System::Linq::Expressions { class Expression; }

#define SYSTEM_LINQ_EXPRESSIONS_INVOCATIONEXPRESSION5_GETARGUMENT_OFFSET UNITYSDK_OFFSET(0x1455B1C0)
#define SYSTEM_LINQ_EXPRESSIONS_INVOCATIONEXPRESSION5_GET_ARGUMENTCOUNT_OFFSET UNITYSDK_OFFSET(0x1455B270)
#define SYSTEM_LINQ_EXPRESSIONS_INVOCATIONEXPRESSION5_REWRITE_OFFSET UNITYSDK_OFFSET(0x1455AD10)
#define SYSTEM_LINQ_EXPRESSIONS_INVOCATIONEXPRESSION5__CTOR_OFFSET UNITYSDK_OFFSET(0x1455AC40)

namespace System::Linq::Expressions
{
	inline static constexpr unsigned int InvocationExpression5_TypeDefinitionIndex = 54684;

	class InvocationExpression5 : public ::System::Linq::Expressions::InvocationExpression
	{
	public:
		::System::Linq::Expressions::Expression* _arg3; // 0x20
		::System::Linq::Expressions::Expression* _arg2; // 0x28
		::System::Linq::Expressions::Expression* _arg4; // 0x30
		::System::Linq::Expressions::Expression* _arg1; // 0x38
		::System::Object* _arg0; // 0x40

		::System::Void _ctor(::System::Linq::Expressions::Expression* F5D7781158A347AA, ::System::Type* FEC5172FB357E103, ::System::Linq::Expressions::Expression* F5A81944913D1A65, ::System::Linq::Expressions::Expression* FB604118208BF797, ::System::Linq::Expressions::Expression* EC4B10177A612A06, ::System::Linq::Expressions::Expression* BE32C012FAEE7077, ::System::Linq::Expressions::Expression* E630C458CC462028)
		{
			return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Type*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_INVOCATIONEXPRESSION5__CTOR_OFFSET))(this, F5D7781158A347AA, FEC5172FB357E103, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077, E630C458CC462028);
		}

		::System::Linq::Expressions::InvocationExpression* Rewrite(::System::Linq::Expressions::Expression* F5D7781158A347AA, ::Il2CppArray<::System::Linq::Expressions::Expression*>* A92383392FF55B2F)
		{
			return ((::System::Linq::Expressions::InvocationExpression*(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::Il2CppArray<::System::Linq::Expressions::Expression*>*))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_INVOCATIONEXPRESSION5_REWRITE_OFFSET))(this, F5D7781158A347AA, A92383392FF55B2F);
		}

		::System::Linq::Expressions::Expression* GetArgument(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Linq::Expressions::Expression*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_INVOCATIONEXPRESSION5_GETARGUMENT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_ArgumentCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_INVOCATIONEXPRESSION5_GET_ARGUMENTCOUNT_OFFSET))(this);
		}
	};
}
