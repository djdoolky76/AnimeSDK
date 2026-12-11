#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD581F70)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD581FB0)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY___C__GETAWSCREDENTIALSINTERNAL_B__10_0_OFFSET UNITYSDK_OFFSET(0xD581FC0)

namespace Amazon::Runtime::CredentialManagement
{
	inline static constexpr unsigned int AWSCredentialsFactory___c_TypeDefinitionIndex = 40937;

	class AWSCredentialsFactory___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AWSCredentialsFactory___c_TypeDefinitionIndex)->GetStaticField(0x1110, 2);
		}
		static ::System::Func_2<::System::String*, ::System::String*>** StaticGet___9__10_0()
		{
			return (::System::Func_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AWSCredentialsFactory___c_TypeDefinitionIndex)->GetStaticField(0x1118, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY___C__CTOR_OFFSET))(this);
		}

		::System::String* _GetAWSCredentialsInternal_b__10_0(::System::String* A1602CC9D020D358)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_AWSCREDENTIALSFACTORY___C__GETAWSCREDENTIALSINTERNAL_B__10_0_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
