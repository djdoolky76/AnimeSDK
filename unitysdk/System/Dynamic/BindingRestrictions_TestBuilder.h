#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace System::Dynamic { class BindingRestrictions; }
namespace System::Linq::Expressions { class Expression; }

#define SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_TESTBUILDER_APPEND_OFFSET UNITYSDK_OFFSET(0x14589250)
#define SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_TESTBUILDER_PUSH_OFFSET UNITYSDK_OFFSET(0x145892F0)
#define SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_TESTBUILDER_TOEXPRESSION_OFFSET UNITYSDK_OFFSET(0x14589490)
#define SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_TESTBUILDER__CTOR_OFFSET UNITYSDK_OFFSET(0x145895F0)

namespace System::Dynamic
{
	inline static constexpr unsigned int BindingRestrictions_TestBuilder_TypeDefinitionIndex = 54912;

	class BindingRestrictions_TestBuilder : public ::System::Object
	{
	public:
		::System::Collections::Generic::Stack_1<::System::Object*>* _tests; // 0x10
		::System::Collections::Generic::HashSet_1<::System::Dynamic::BindingRestrictions*>* _unique; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_TESTBUILDER__CTOR_OFFSET))(this);
		}

		::System::Void Append(::System::Dynamic::BindingRestrictions* A09CE313F2998798)
		{
			return ((::System::Void(*)(::PVOID, ::System::Dynamic::BindingRestrictions*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_TESTBUILDER_APPEND_OFFSET))(this, A09CE313F2998798);
		}

		::System::Linq::Expressions::Expression* ToExpression()
		{
			return ((::System::Linq::Expressions::Expression*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_TESTBUILDER_TOEXPRESSION_OFFSET))(this);
		}

		::System::Void Push(::System::Linq::Expressions::Expression* B689296A1EA608B3, ::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_TESTBUILDER_PUSH_OFFSET))(this, B689296A1EA608B3, E3BFEC822C6B4AC6);
		}
	};
}
