#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Linq::Expressions { class Expression; }
namespace System::Linq::Expressions { class ParameterExpression; }

#define SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_BODY_OFFSET UNITYSDK_OFFSET(0x145AEFC0)
#define SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_FILTER_OFFSET UNITYSDK_OFFSET(0x145AEFB0)
#define SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_TEST_OFFSET UNITYSDK_OFFSET(0x145AEFE0)
#define SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_VARIABLE_OFFSET UNITYSDK_OFFSET(0x145AEFD0)
#define SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x145AF010)
#define SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_UPDATE_OFFSET UNITYSDK_OFFSET(0x145AA690)
#define SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x145AEFF0)

namespace System::Linq::Expressions
{
	inline static constexpr unsigned int CatchBlock_TypeDefinitionIndex = 55099;

	class CatchBlock : public ::System::Object
	{
	public:
		::System::Linq::Expressions::ParameterExpression* _Variable_k__BackingField; // 0x10
		::System::Type* _Test_k__BackingField; // 0x18
		::System::Linq::Expressions::Expression* _Filter_k__BackingField; // 0x20
		::System::Linq::Expressions::Expression* _Body_k__BackingField; // 0x28

		::System::Void _ctor(::System::Type* ABCC8B4DE44EB137, ::System::Linq::Expressions::ParameterExpression* E9F4670E528A9D98, ::System::Linq::Expressions::Expression* EE70212EDBFEFA58, ::System::Linq::Expressions::Expression* A9381041F1373AA2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK__CTOR_OFFSET))(this, ABCC8B4DE44EB137, E9F4670E528A9D98, EE70212EDBFEFA58, A9381041F1373AA2);
		}

		::System::Linq::Expressions::Expression* get_Filter()
		{
			return ((::System::Linq::Expressions::Expression*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_FILTER_OFFSET))(this);
		}

		::System::Linq::Expressions::Expression* get_Body()
		{
			return ((::System::Linq::Expressions::Expression*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_BODY_OFFSET))(this);
		}

		::System::Linq::Expressions::ParameterExpression* get_Variable()
		{
			return ((::System::Linq::Expressions::ParameterExpression*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_VARIABLE_OFFSET))(this);
		}

		::System::Type* get_Test()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_TEST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_TOSTRING_OFFSET))(this);
		}

		::System::Linq::Expressions::CatchBlock* Update(::System::Linq::Expressions::ParameterExpression* E9F4670E528A9D98, ::System::Linq::Expressions::Expression* A9381041F1373AA2, ::System::Linq::Expressions::Expression* EE70212EDBFEFA58)
		{
			return ((::System::Linq::Expressions::CatchBlock*(*)(::PVOID, ::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_UPDATE_OFFSET))(this, E9F4670E528A9D98, A9381041F1373AA2, EE70212EDBFEFA58);
		}
	};
}
