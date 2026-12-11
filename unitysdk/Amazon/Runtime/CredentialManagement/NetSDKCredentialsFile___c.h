#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::CredentialManagement { class CredentialProfile; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD563260)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD5632A0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE___C__LISTPROFILENAMES_B__26_0_OFFSET UNITYSDK_OFFSET(0xD5632B0)

namespace Amazon::Runtime::CredentialManagement
{
	inline static constexpr unsigned int NetSDKCredentialsFile___c_TypeDefinitionIndex = 40844;

	class NetSDKCredentialsFile___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::Amazon::Runtime::CredentialManagement::CredentialProfile*, ::System::String*>** StaticGet___9__26_0()
		{
			return (::System::Func_2<::Amazon::Runtime::CredentialManagement::CredentialProfile*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NetSDKCredentialsFile___c_TypeDefinitionIndex)->GetStaticField(0x1170, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NetSDKCredentialsFile___c_TypeDefinitionIndex)->GetStaticField(0x1178, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE___C__CTOR_OFFSET))(this);
		}

		::System::String* _ListProfileNames_b__26_0(::Amazon::Runtime::CredentialManagement::CredentialProfile* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::Amazon::Runtime::CredentialManagement::CredentialProfile*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_NETSDKCREDENTIALSFILE___C__LISTPROFILENAMES_B__26_0_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
