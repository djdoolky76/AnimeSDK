#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD58DC60)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD58DCA0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE___C__GETPROPERTIESSTRING_B__127_0_OFFSET UNITYSDK_OFFSET(0xD58DCB0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE___C__GETPROPERTIESSTRING_B__127_1_OFFSET UNITYSDK_OFFSET(0xD58DCC0)

namespace Amazon::Runtime::CredentialManagement
{
	inline static constexpr unsigned int CredentialProfile___c_TypeDefinitionIndex = 41007;

	class CredentialProfile___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>** StaticGet___9__127_0()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CredentialProfile___c_TypeDefinitionIndex)->GetStaticField(0x1120, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CredentialProfile___c_TypeDefinitionIndex)->GetStaticField(0x1128, 2);
		}
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>** StaticGet___9__127_1()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CredentialProfile___c_TypeDefinitionIndex)->GetStaticField(0x1130, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE___C__CTOR_OFFSET))(this);
		}

		::System::String* _GetPropertiesString_b__127_0(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE___C__GETPROPERTIESSTRING_B__127_0_OFFSET))(this, A1602CC9D020D358);
		}

		::System::String* _GetPropertiesString_b__127_1(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_CREDENTIALPROFILE___C__GETPROPERTIESSTRING_B__127_1_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
