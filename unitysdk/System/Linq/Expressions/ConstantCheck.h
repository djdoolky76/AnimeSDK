#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Linq/Expressions/AnalyzeTypeIsResult.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Linq::Expressions { class Expression; }
namespace System::Linq::Expressions { class TypeBinaryExpression; }

#define SYSTEM_LINQ_EXPRESSIONS_CONSTANTCHECK_ANALYZETYPEIS_1_OFFSET UNITYSDK_OFFSET(0x1459CBB0)
#define SYSTEM_LINQ_EXPRESSIONS_CONSTANTCHECK_ANALYZETYPEIS_OFFSET UNITYSDK_OFFSET(0x1459CB90)

namespace System::Linq::Expressions
{
	inline static constexpr unsigned int ConstantCheck_TypeDefinitionIndex = 54995;

	class ConstantCheck : public ::System::Object
	{
	public:
		static ::System::Linq::Expressions::AnalyzeTypeIsResult AnalyzeTypeIs(::System::Linq::Expressions::TypeBinaryExpression* A9F0996F0314B0FD)
		{
			return ((::System::Linq::Expressions::AnalyzeTypeIsResult(*)(::System::Linq::Expressions::TypeBinaryExpression*))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_CONSTANTCHECK_ANALYZETYPEIS_OFFSET))(A9F0996F0314B0FD);
		}

		static ::System::Linq::Expressions::AnalyzeTypeIsResult AnalyzeTypeIs_1(::System::Linq::Expressions::Expression* A33EA28664CD46D2, ::System::Type* F18C2465D222A545)
		{
			return ((::System::Linq::Expressions::AnalyzeTypeIsResult(*)(::System::Linq::Expressions::Expression*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_CONSTANTCHECK_ANALYZETYPEIS_1_OFFSET))(A33EA28664CD46D2, F18C2465D222A545);
		}
	};
}
