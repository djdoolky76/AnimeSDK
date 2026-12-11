#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Linq/Expressions/MethodCallExpression.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Linq::Expressions { class Expression; }
namespace System::Reflection { class MethodInfo; }

#define SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION4_GETARGUMENT_OFFSET UNITYSDK_OFFSET(0x1455A090)
#define SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION4_GET_ARGUMENTCOUNT_OFFSET UNITYSDK_OFFSET(0x14559A10)
#define SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION4_REWRITE_OFFSET UNITYSDK_OFFSET(0x14559A20)
#define SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION4__CTOR_OFFSET UNITYSDK_OFFSET(0x14559FE0)

namespace System::Linq::Expressions
{
	inline static constexpr unsigned int MethodCallExpression4_TypeDefinitionIndex = 54676;

	class MethodCallExpression4 : public ::System::Linq::Expressions::MethodCallExpression
	{
	public:
		::System::Object* _arg0; // 0x18
		::System::Linq::Expressions::Expression* _arg2; // 0x20
		::System::Linq::Expressions::Expression* _arg3; // 0x28
		::System::Linq::Expressions::Expression* _arg1; // 0x30

		::System::Void _ctor(::System::Reflection::MethodInfo* E9D95F37F8454EEA, ::System::Linq::Expressions::Expression* F5A81944913D1A65, ::System::Linq::Expressions::Expression* FB604118208BF797, ::System::Linq::Expressions::Expression* EC4B10177A612A06, ::System::Linq::Expressions::Expression* BE32C012FAEE7077)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodInfo*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION4__CTOR_OFFSET))(this, E9D95F37F8454EEA, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077);
		}

		::System::Int32 get_ArgumentCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION4_GET_ARGUMENTCOUNT_OFFSET))(this);
		}

		::System::Linq::Expressions::MethodCallExpression* Rewrite(::System::Linq::Expressions::Expression* F8485DE5DDA91C0A, ::System::Collections::Generic::IReadOnlyList_1<::System::Linq::Expressions::Expression*>* B16B01AD73B7A9C7)
		{
			return ((::System::Linq::Expressions::MethodCallExpression*(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Collections::Generic::IReadOnlyList_1<::System::Linq::Expressions::Expression*>*))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION4_REWRITE_OFFSET))(this, F8485DE5DDA91C0A, B16B01AD73B7A9C7);
		}

		::System::Linq::Expressions::Expression* GetArgument(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Linq::Expressions::Expression*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_METHODCALLEXPRESSION4_GETARGUMENT_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
