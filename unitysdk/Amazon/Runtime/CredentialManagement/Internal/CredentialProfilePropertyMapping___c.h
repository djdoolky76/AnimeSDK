#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class PropertyInfo; }

#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD64EDF0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING___C__CONVERT_B__10_0_OFFSET UNITYSDK_OFFSET(0xD64EE60)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD64EE30)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING___C___CCTOR_B__11_0_OFFSET UNITYSDK_OFFSET(0xD64EE90)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING___C___CTOR_B__4_0_OFFSET UNITYSDK_OFFSET(0xD64EE40)

namespace Amazon::Runtime::CredentialManagement::Internal
{
	inline static constexpr unsigned int CredentialProfilePropertyMapping___c_TypeDefinitionIndex = 41541;

	class CredentialProfilePropertyMapping___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CredentialProfilePropertyMapping___c_TypeDefinitionIndex)->GetStaticField(0x28A0, 2);
		}
		static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet___9__4_0()
		{
			return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CredentialProfilePropertyMapping___c_TypeDefinitionIndex)->GetStaticField(0x28A8, 2);
		}
		static ::System::Func_2<::System::Reflection::PropertyInfo*, ::System::String*>** StaticGet___9__10_0()
		{
			return (::System::Func_2<::System::Reflection::PropertyInfo*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CredentialProfilePropertyMapping___c_TypeDefinitionIndex)->GetStaticField(0x28B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING___C__CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__4_0(::System::String* EA22924C70403BEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING___C___CTOR_B__4_0_OFFSET))(this, EA22924C70403BEB);
		}

		::System::String* _Convert_b__10_0(::System::Reflection::PropertyInfo* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING___C__CONVERT_B__10_0_OFFSET))(this, A1602CC9D020D358);
		}

		::System::String* __cctor_b__11_0(::System::Reflection::PropertyInfo* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::System::Reflection::PropertyInfo*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILEPROPERTYMAPPING___C___CCTOR_B__11_0_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
