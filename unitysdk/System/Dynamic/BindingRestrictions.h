#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Dynamic { class DynamicMetaObject; }
namespace System::Linq::Expressions { class Expression; }

#define SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_GETINSTANCERESTRICTION_OFFSET UNITYSDK_OFFSET(0x14588C10)
#define SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_GETTYPERESTRICTION_1_OFFSET UNITYSDK_OFFSET(0x14588D10)
#define SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_GETTYPERESTRICTION_OFFSET UNITYSDK_OFFSET(0x145889E0)
#define SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_MERGE_OFFSET UNITYSDK_OFFSET(0x145890C0)
#define SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_TOEXPRESSION_OFFSET UNITYSDK_OFFSET(0x14588E80)
#define SYSTEM_DYNAMIC_BINDINGRESTRICTIONS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14588F20)
#define SYSTEM_DYNAMIC_BINDINGRESTRICTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x14588F10)

namespace System::Dynamic
{
	inline static constexpr unsigned int BindingRestrictions_TypeDefinitionIndex = 54918;

	class BindingRestrictions : public ::System::Object
	{
	public:
		static ::System::Dynamic::BindingRestrictions** StaticGet_Empty()
		{
			return (::System::Dynamic::BindingRestrictions**)Il2CppClass::FromTypeDefinitionIndex(BindingRestrictions_TypeDefinitionIndex)->GetStaticField(0x223C8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINDINGRESTRICTIONS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINDINGRESTRICTIONS__CCTOR_OFFSET))();
		}

		static ::System::Dynamic::BindingRestrictions* GetTypeRestriction(::System::Dynamic::DynamicMetaObject* E6305A864FEE47A4)
		{
			return ((::System::Dynamic::BindingRestrictions*(*)(::System::Dynamic::DynamicMetaObject*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_GETTYPERESTRICTION_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Dynamic::BindingRestrictions* GetInstanceRestriction(::System::Linq::Expressions::Expression* ACC30D01C2E65AB4, ::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Dynamic::BindingRestrictions*(*)(::System::Linq::Expressions::Expression*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_GETINSTANCERESTRICTION_OFFSET))(ACC30D01C2E65AB4, F8485DE5DDA91C0A);
		}

		::System::Linq::Expressions::Expression* ToExpression()
		{
			return ((::System::Linq::Expressions::Expression*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_TOEXPRESSION_OFFSET))(this);
		}

		static ::System::Dynamic::BindingRestrictions* GetTypeRestriction_1(::System::Linq::Expressions::Expression* ACC30D01C2E65AB4, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Dynamic::BindingRestrictions*(*)(::System::Linq::Expressions::Expression*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_GETTYPERESTRICTION_1_OFFSET))(ACC30D01C2E65AB4, F001312809ED3B48);
		}

		::System::Dynamic::BindingRestrictions* Merge(::System::Dynamic::BindingRestrictions* A09CE313F2998798)
		{
			return ((::System::Dynamic::BindingRestrictions*(*)(::PVOID, ::System::Dynamic::BindingRestrictions*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_BINDINGRESTRICTIONS_MERGE_OFFSET))(this, A09CE313F2998798);
		}
	};
}
