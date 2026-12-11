#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::CredentialManagement { class CredentialProfile; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD640B30)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD640B70)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE___C__LISTPROFILENAMES_B__66_0_OFFSET UNITYSDK_OFFSET(0xD640B80)

namespace Amazon::Runtime::CredentialManagement
{
	inline static constexpr unsigned int SharedCredentialsFile___c_TypeDefinitionIndex = 41502;

	class SharedCredentialsFile___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SharedCredentialsFile___c_TypeDefinitionIndex)->GetStaticField(0x28F0, 2);
		}
		static ::System::Func_2<::Amazon::Runtime::CredentialManagement::CredentialProfile*, ::System::String*>** StaticGet___9__66_0()
		{
			return (::System::Func_2<::Amazon::Runtime::CredentialManagement::CredentialProfile*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SharedCredentialsFile___c_TypeDefinitionIndex)->GetStaticField(0x28F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE___C__CTOR_OFFSET))(this);
		}

		::System::String* _ListProfileNames_b__66_0(::Amazon::Runtime::CredentialManagement::CredentialProfile* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::CredentialProfile*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_SHAREDCREDENTIALSFILE___C__LISTPROFILENAMES_B__66_0_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
