#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Linq/Expressions/ExpressionType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::ObjectModel { template <typename T> class ReadOnlyCollection_1; }
namespace System::Linq::Expressions { class Expression; }
namespace System::Linq::Expressions { class LambdaExpression; }
namespace System::Reflection { class MethodBase; }
namespace System::Reflection { class ParameterInfo; }

#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_GETPARAMETERSFORVALIDATION_OFFSET UNITYSDK_OFFSET(0x14556BF0)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_REQUIRESCANREAD_1_OFFSET UNITYSDK_OFFSET(0x14557D50)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_REQUIRESCANREAD_OFFSET UNITYSDK_OFFSET(0x14556630)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_TRYQUOTE_OFFSET UNITYSDK_OFFSET(0x14556920)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEARGUMENTCOUNT_1_OFFSET UNITYSDK_OFFSET(0x145573F0)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEARGUMENTCOUNT_OFFSET UNITYSDK_OFFSET(0x14557D60)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEARGUMENTTYPES_OFFSET UNITYSDK_OFFSET(0x14556DD0)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEONEARGUMENT_OFFSET UNITYSDK_OFFSET(0x14557480)

namespace System::Dynamic::Utils
{
	inline static constexpr unsigned int ExpressionUtils_TypeDefinitionIndex = 54660;

	class ExpressionUtils : public ::System::Object
	{
	public:
		static ::System::Void RequiresCanRead(::System::Linq::Expressions::Expression* ACC30D01C2E65AB4, ::System::String* FBCE0294D880A5AA, ::System::Int32 B3851F917B499A71)
		{
			return ((::System::Void(*)(::System::Linq::Expressions::Expression*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_REQUIRESCANREAD_OFFSET))(ACC30D01C2E65AB4, FBCE0294D880A5AA, B3851F917B499A71);
		}

		static ::System::Boolean TryQuote(::System::Type* F6475C77CB72019D, ::System::Linq::Expressions::Expression*& E046539631C5549F)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Linq::Expressions::Expression*&))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_TRYQUOTE_OFFSET))(F6475C77CB72019D, E046539631C5549F);
		}

		static ::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParametersForValidation(::System::Reflection::MethodBase* E9D95F37F8454EEA, ::System::Linq::Expressions::ExpressionType E07889DAFE26139C)
		{
			return ((::Il2CppArray<::System::Reflection::ParameterInfo*>*(*)(::System::Reflection::MethodBase*, ::System::Linq::Expressions::ExpressionType))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_GETPARAMETERSFORVALIDATION_OFFSET))(E9D95F37F8454EEA, E07889DAFE26139C);
		}

		static ::System::Void ValidateArgumentTypes(::System::Reflection::MethodBase* E9D95F37F8454EEA, ::System::Linq::Expressions::ExpressionType E07889DAFE26139C, ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::Expression*>*& A92383392FF55B2F, ::System::String* E313285F6B432C29)
		{
			return ((::System::Void(*)(::System::Reflection::MethodBase*, ::System::Linq::Expressions::ExpressionType, ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::Expression*>*&, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEARGUMENTTYPES_OFFSET))(E9D95F37F8454EEA, E07889DAFE26139C, A92383392FF55B2F, E313285F6B432C29);
		}

		static ::System::Linq::Expressions::Expression* ValidateOneArgument(::System::Reflection::MethodBase* E9D95F37F8454EEA, ::System::Linq::Expressions::ExpressionType E07889DAFE26139C, ::System::Linq::Expressions::Expression* A92383392FF55B2F, ::System::Reflection::ParameterInfo* FF400BA36E723809, ::System::String* E313285F6B432C29, ::System::String* F7E019E77C78E760, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Linq::Expressions::Expression*(*)(::System::Reflection::MethodBase*, ::System::Linq::Expressions::ExpressionType, ::System::Linq::Expressions::Expression*, ::System::Reflection::ParameterInfo*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEONEARGUMENT_OFFSET))(E9D95F37F8454EEA, E07889DAFE26139C, A92383392FF55B2F, FF400BA36E723809, E313285F6B432C29, F7E019E77C78E760, A49D34EC4D431153);
		}

		static ::System::Void RequiresCanRead_1(::System::Linq::Expressions::Expression* ACC30D01C2E65AB4, ::System::String* FBCE0294D880A5AA)
		{
			return ((::System::Void(*)(::System::Linq::Expressions::Expression*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_REQUIRESCANREAD_1_OFFSET))(ACC30D01C2E65AB4, FBCE0294D880A5AA);
		}

		static ::System::Void ValidateArgumentCount(::System::Linq::Expressions::LambdaExpression* F5D7781158A347AA)
		{
			return ((::System::Void(*)(::System::Linq::Expressions::LambdaExpression*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEARGUMENTCOUNT_OFFSET))(F5D7781158A347AA);
		}

		static ::System::Void ValidateArgumentCount_1(::System::Reflection::MethodBase* E9D95F37F8454EEA, ::System::Linq::Expressions::ExpressionType E07889DAFE26139C, ::System::Int32 A8641AFB2F850245, ::Il2CppArray<::System::Reflection::ParameterInfo*>* F952EBD3A1B77C36)
		{
			return ((::System::Void(*)(::System::Reflection::MethodBase*, ::System::Linq::Expressions::ExpressionType, ::System::Int32, ::Il2CppArray<::System::Reflection::ParameterInfo*>*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEARGUMENTCOUNT_1_OFFSET))(E9D95F37F8454EEA, E07889DAFE26139C, A8641AFB2F850245, F952EBD3A1B77C36);
		}
	};
}
