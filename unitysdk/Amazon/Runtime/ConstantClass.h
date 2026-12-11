#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class IFormatProvider; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMAZON_RUNTIME_CONSTANTCLASS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xD61FBF0)
#define AMAZON_RUNTIME_CONSTANTCLASS_EQUALS_2_OFFSET UNITYSDK_OFFSET(0xD620210)
#define AMAZON_RUNTIME_CONSTANTCLASS_EQUALS_OFFSET UNITYSDK_OFFSET(0xD61FAE0)
#define AMAZON_RUNTIME_CONSTANTCLASS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD61F940)
#define AMAZON_RUNTIME_CONSTANTCLASS_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xD61FBE0)
#define AMAZON_RUNTIME_CONSTANTCLASS_INTERN_OFFSET UNITYSDK_OFFSET(0xD61F7B0)
#define AMAZON_RUNTIME_CONSTANTCLASS_LOADFIELDS_OFFSET UNITYSDK_OFFSET(0xD61FDE0)
#define AMAZON_RUNTIME_CONSTANTCLASS_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0xD61F6E0)
#define AMAZON_RUNTIME_CONSTANTCLASS_OP_EQUALITY_2_OFFSET UNITYSDK_OFFSET(0xD61F760)
#define AMAZON_RUNTIME_CONSTANTCLASS_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD61F6B0)
#define AMAZON_RUNTIME_CONSTANTCLASS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD61F990)
#define AMAZON_RUNTIME_CONSTANTCLASS_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0xD61FB60)
#define AMAZON_RUNTIME_CONSTANTCLASS_OP_INEQUALITY_2_OFFSET UNITYSDK_OFFSET(0xD61FD60)
#define AMAZON_RUNTIME_CONSTANTCLASS_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD61FA20)
#define AMAZON_RUNTIME_CONSTANTCLASS_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xD61FCC0)
#define AMAZON_RUNTIME_CONSTANTCLASS_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0xD61F970)
#define AMAZON_RUNTIME_CONSTANTCLASS_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD61F790)
#define AMAZON_RUNTIME_CONSTANTCLASS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD61FCD0)
#define AMAZON_RUNTIME_CONSTANTCLASS__CTOR_OFFSET UNITYSDK_OFFSET(0xD61F6A0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ConstantClass_TypeDefinitionIndex = 41434;

	class ConstantClass : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_staticFieldsLock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ConstantClass_TypeDefinitionIndex)->GetStaticField(0x2868, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::ConstantClass*>*>** StaticGet_staticFields()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::Amazon::Runtime::ConstantClass*>*>**)Il2CppClass::FromTypeDefinitionIndex(ConstantClass_TypeDefinitionIndex)->GetStaticField(0x2870, 2);
		}
		::System::String* _Value_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS__CCTOR_OFFSET))();
		}

		static ::System::Boolean op_Equality(::Amazon::Runtime::ConstantClass* BF834F5665C88EA2, ::Amazon::Runtime::ConstantClass* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::ConstantClass*, ::Amazon::Runtime::ConstantClass*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Boolean op_Equality_1(::System::String* BF834F5665C88EA2, ::Amazon::Runtime::ConstantClass* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::String*, ::Amazon::Runtime::ConstantClass*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_OP_EQUALITY_1_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::String* ToString(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::String*(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_TOSTRING_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_TOSTRING_1_OFFSET))(this);
		}

		static ::System::String* op_Implicit(::Amazon::Runtime::ConstantClass* E195662459BB85EA)
		{
			return ((::System::String*(*)(::Amazon::Runtime::ConstantClass*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean op_Inequality(::System::String* BF834F5665C88EA2, ::Amazon::Runtime::ConstantClass* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::System::String*, ::Amazon::Runtime::ConstantClass*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Boolean Equals(::System::String* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_EQUALS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean op_Inequality_1(::Amazon::Runtime::ConstantClass* BF834F5665C88EA2, ::Amazon::Runtime::ConstantClass* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::ConstantClass*, ::Amazon::Runtime::ConstantClass*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_OP_INEQUALITY_1_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_GET_VALUE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Boolean op_Equality_2(::Amazon::Runtime::ConstantClass* BF834F5665C88EA2, ::System::String* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::ConstantClass*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_OP_EQUALITY_2_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void set_Value(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean op_Inequality_2(::Amazon::Runtime::ConstantClass* BF834F5665C88EA2, ::System::String* E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::ConstantClass*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_OP_INEQUALITY_2_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Void LoadFields(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_LOADFIELDS_OFFSET))(F001312809ED3B48);
		}

		::Amazon::Runtime::ConstantClass* Intern()
		{
			return ((::Amazon::Runtime::ConstantClass*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_INTERN_OFFSET))(this);
		}

		::System::Boolean Equals_2(::Amazon::Runtime::ConstantClass* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::ConstantClass*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CONSTANTCLASS_EQUALS_2_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
