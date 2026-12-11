#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Converter_2; }
namespace System::Linq::Expressions { class Expression; }
namespace System::Linq::Expressions { class ParameterExpression; }
namespace System::Reflection { class ParameterInfo; }

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int CallSite_1___c_TypeDefinitionIndex = 54641;

	template <typename T>
	class CallSite_1___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CallSite_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Converter_2<::System::Reflection::ParameterInfo*, ::System::Linq::Expressions::ParameterExpression*>** StaticGet___9__20_0()
		{
			return (::System::Converter_2<::System::Reflection::ParameterInfo*, ::System::Linq::Expressions::ParameterExpression*>**)Il2CppClass::FromTypeDefinitionIndex(CallSite_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Converter_2<::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Expression*>** StaticGet___9__20_1()
		{
			return (::System::Converter_2<::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Expression*>**)Il2CppClass::FromTypeDefinitionIndex(CallSite_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Converter_2<::System::Reflection::ParameterInfo*, ::System::Linq::Expressions::ParameterExpression*>** StaticGet___9__21_0()
		{
			return (::System::Converter_2<::System::Reflection::ParameterInfo*, ::System::Linq::Expressions::ParameterExpression*>**)Il2CppClass::FromTypeDefinitionIndex(CallSite_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
