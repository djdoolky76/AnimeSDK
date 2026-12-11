#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Dynamic/BindingRestrictions.h"

namespace System { class Object; }
namespace System::Linq::Expressions { class Expression; }

#define SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_INSTANCERESTRICTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x14589BF0)
#define SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_INSTANCERESTRICTION_GETEXPRESSION_OFFSET UNITYSDK_OFFSET(0x14589CA0)
#define SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_INSTANCERESTRICTION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14589C60)
#define SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_INSTANCERESTRICTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14588E10)

namespace System::Dynamic
{
	inline static constexpr unsigned int BindingRestrictions_InstanceRestriction_TypeDefinitionIndex = 54916;

	class BindingRestrictions_InstanceRestriction : public ::System::Dynamic::BindingRestrictions
	{
	public:
		::System::Linq::Expressions::Expression* _expression; // 0x10
		::System::Object* _instance; // 0x18

		::System::Void _ctor(::System::Linq::Expressions::Expression* A45CB6BAABFE5407, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_INSTANCERESTRICTION__CTOR_OFFSET))(this, A45CB6BAABFE5407, F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_INSTANCERESTRICTION_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_INSTANCERESTRICTION_GETHASHCODE_OFFSET))(this);
		}

		::System::Linq::Expressions::Expression* GetExpression()
		{
			return ((::System::Linq::Expressions::Expression*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_INSTANCERESTRICTION_GETEXPRESSION_OFFSET))(this);
		}
	};
}
