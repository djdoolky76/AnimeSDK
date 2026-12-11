#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Linq::Expressions { class BlockExpression; }
namespace System::Linq::Expressions { class Expression; }
namespace System::Linq::Expressions { class ExpressionVisitor; }
namespace System::Linq::Expressions { class IArgumentProvider; }
namespace System::Linq::Expressions { class IParameterProvider; }
namespace System::Linq::Expressions { class ParameterExpression; }

#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONVISITORUTILS_VISITARGUMENTS_OFFSET UNITYSDK_OFFSET(0x145A26A0)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONVISITORUTILS_VISITBLOCKEXPRESSIONS_OFFSET UNITYSDK_OFFSET(0x1458E930)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONVISITORUTILS_VISITPARAMETERS_OFFSET UNITYSDK_OFFSET(0x145A2300)

namespace System::Dynamic::Utils
{
	inline static constexpr unsigned int ExpressionVisitorUtils_TypeDefinitionIndex = 55018;

	class ExpressionVisitorUtils : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Linq::Expressions::Expression*>* VisitBlockExpressions(::System::Linq::Expressions::ExpressionVisitor* F8B72C8D273F3E2B, ::System::Linq::Expressions::BlockExpression* F4CE6AF6A840A203)
		{
			return ((::Il2CppArray<::System::Linq::Expressions::Expression*>*(*)(::System::Linq::Expressions::ExpressionVisitor*, ::System::Linq::Expressions::BlockExpression*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_EXPRESSIONVISITORUTILS_VISITBLOCKEXPRESSIONS_OFFSET))(F8B72C8D273F3E2B, F4CE6AF6A840A203);
		}

		static ::Il2CppArray<::System::Linq::Expressions::ParameterExpression*>* VisitParameters(::System::Linq::Expressions::ExpressionVisitor* F8B72C8D273F3E2B, ::System::Linq::Expressions::IParameterProvider* B4B27C462AFCD8FA, ::System::String* F43556778CC24877)
		{
			return ((::Il2CppArray<::System::Linq::Expressions::ParameterExpression*>*(*)(::System::Linq::Expressions::ExpressionVisitor*, ::System::Linq::Expressions::IParameterProvider*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_EXPRESSIONVISITORUTILS_VISITPARAMETERS_OFFSET))(F8B72C8D273F3E2B, B4B27C462AFCD8FA, F43556778CC24877);
		}

		static ::Il2CppArray<::System::Linq::Expressions::Expression*>* VisitArguments(::System::Linq::Expressions::ExpressionVisitor* F8B72C8D273F3E2B, ::System::Linq::Expressions::IArgumentProvider* B4B27C462AFCD8FA)
		{
			return ((::Il2CppArray<::System::Linq::Expressions::Expression*>*(*)(::System::Linq::Expressions::ExpressionVisitor*, ::System::Linq::Expressions::IArgumentProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_EXPRESSIONVISITORUTILS_VISITARGUMENTS_OFFSET))(F8B72C8D273F3E2B, B4B27C462AFCD8FA);
		}
	};
}
