#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_RUNTIME_SSOAWSCREDENTIALS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6716F0)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD671730)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS___C__VALIDATECREDENTIALSINPUTS_B__26_0_OFFSET UNITYSDK_OFFSET(0xD671740)
#define AMAZON_RUNTIME_SSOAWSCREDENTIALS___C__VALIDATECREDENTIALSINPUTS_B__26_1_OFFSET UNITYSDK_OFFSET(0xD671750)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int SSOAWSCredentials___c_TypeDefinitionIndex = 41669;

	class SSOAWSCredentials___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>** StaticGet___9__26_1()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SSOAWSCredentials___c_TypeDefinitionIndex)->GetStaticField(0x2E18, 2);
		}
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::Boolean>** StaticGet___9__26_0()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(SSOAWSCredentials___c_TypeDefinitionIndex)->GetStaticField(0x2E20, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SSOAWSCredentials___c_TypeDefinitionIndex)->GetStaticField(0x2E28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _ValidateCredentialsInputs_b__26_0(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> E5B70DE25342C2E0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS___C__VALIDATECREDENTIALSINPUTS_B__26_0_OFFSET))(this, E5B70DE25342C2E0);
		}

		::System::String* _ValidateCredentialsInputs_b__26_1(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> E5B70DE25342C2E0)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_SSOAWSCREDENTIALS___C__VALIDATECREDENTIALSINPUTS_B__26_1_OFFSET))(this, E5B70DE25342C2E0);
		}
	};
}
