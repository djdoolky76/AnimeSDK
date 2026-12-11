#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/CustomAttributeTypedArgument.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class MemberInfo; }

#define SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x1423AE70)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1423AED0)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_GET_ISFIELD_OFFSET UNITYSDK_OFFSET(0x1423B1D0)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_GET_MEMBERINFO_OFFSET UNITYSDK_OFFSET(0x1423B060)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_GET_MEMBERNAME_OFFSET UNITYSDK_OFFSET(0x1423B050)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_GET_TYPEDVALUE_OFFSET UNITYSDK_OFFSET(0x1423B210)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1423AFA0)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1423B590)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1423B2E0)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1423B1E0)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1423B220)
#define SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1423ACA0)

namespace System::Reflection
{
	inline static constexpr unsigned int CustomAttributeNamedArgument_TypeDefinitionIndex = 42392;

	struct alignas(8) CustomAttributeNamedArgument
	{
		::System::Reflection::CustomAttributeTypedArgument _TypedValue_k__BackingField; // 0x10
		::System::Boolean _IsField_k__BackingField; // 0x20
		::System::Byte _padding0[0x7];
		::System::String* _MemberName_k__BackingField; // 0x28
		::System::Type* _attributeType; // 0x30
		::System::Reflection::MemberInfo* _lazyMemberInfo; // 0x38

		::System::Void _ctor(::System::Reflection::MemberInfo* EB5A91F0FF40CB5F, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MemberInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT__CTOR_OFFSET))(this, EB5A91F0FF40CB5F, E195662459BB85EA);
		}

		::System::Void _ctor_1(::System::Type* ED5F29B69B31EE9A, ::System::String* B397E558C3C05361, ::System::Boolean BF4FDEA3AA718E22, ::System::Reflection::CustomAttributeTypedArgument B66D2F2499DA8699)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*, ::System::Boolean, ::System::Reflection::CustomAttributeTypedArgument))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT__CTOR_1_OFFSET))(this, ED5F29B69B31EE9A, B397E558C3C05361, BF4FDEA3AA718E22, B66D2F2499DA8699);
		}

		::System::Void _ctor_2(::System::Reflection::MemberInfo* EB5A91F0FF40CB5F, ::System::Reflection::CustomAttributeTypedArgument F438424C7C68F72B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MemberInfo*, ::System::Reflection::CustomAttributeTypedArgument))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT__CTOR_2_OFFSET))(this, EB5A91F0FF40CB5F, F438424C7C68F72B);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::System::Reflection::CustomAttributeNamedArgument FCE701EDA934F910, ::System::Reflection::CustomAttributeNamedArgument EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::System::Reflection::CustomAttributeNamedArgument, ::System::Reflection::CustomAttributeNamedArgument))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::String* get_MemberName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_GET_MEMBERNAME_OFFSET))(this);
		}

		::System::Reflection::MemberInfo* get_MemberInfo()
		{
			return ((::System::Reflection::MemberInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_GET_MEMBERINFO_OFFSET))(this);
		}

		::System::Boolean get_IsField()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_GET_ISFIELD_OFFSET))(this);
		}

		::System::Reflection::CustomAttributeTypedArgument get_TypedValue()
		{
			return ((::System::Reflection::CustomAttributeTypedArgument(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_GET_TYPEDVALUE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::System::Reflection::CustomAttributeNamedArgument FCE701EDA934F910, ::System::Reflection::CustomAttributeNamedArgument EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::System::Reflection::CustomAttributeNamedArgument, ::System::Reflection::CustomAttributeNamedArgument))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_CUSTOMATTRIBUTENAMEDARGUMENT_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/
	};
}
