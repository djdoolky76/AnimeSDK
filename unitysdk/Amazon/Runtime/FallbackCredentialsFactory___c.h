#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AWSCredentials; }
namespace Amazon::Runtime { class FallbackCredentialsFactory_CredentialsGenerator; }

#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD559EF0)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD559F30)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY___C__RESET_B__11_0_OFFSET UNITYSDK_OFFSET(0xD559F40)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY___C__RESET_B__11_1_OFFSET UNITYSDK_OFFSET(0xD559F80)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY___C__RESET_B__11_2_OFFSET UNITYSDK_OFFSET(0xD559FD0)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY___C__RESET_B__11_3_OFFSET UNITYSDK_OFFSET(0xD55A0E0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int FallbackCredentialsFactory___c_TypeDefinitionIndex = 40832;

	class FallbackCredentialsFactory___c : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::FallbackCredentialsFactory_CredentialsGenerator** StaticGet___9__11_1()
		{
			return (::Amazon::Runtime::FallbackCredentialsFactory_CredentialsGenerator**)Il2CppClass::FromTypeDefinitionIndex(FallbackCredentialsFactory___c_TypeDefinitionIndex)->GetStaticField(0x1700, 2);
		}
		static ::Amazon::Runtime::FallbackCredentialsFactory_CredentialsGenerator** StaticGet___9__11_3()
		{
			return (::Amazon::Runtime::FallbackCredentialsFactory_CredentialsGenerator**)Il2CppClass::FromTypeDefinitionIndex(FallbackCredentialsFactory___c_TypeDefinitionIndex)->GetStaticField(0x1708, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FallbackCredentialsFactory___c_TypeDefinitionIndex)->GetStaticField(0x1710, 2);
		}
		static ::Amazon::Runtime::FallbackCredentialsFactory_CredentialsGenerator** StaticGet___9__11_0()
		{
			return (::Amazon::Runtime::FallbackCredentialsFactory_CredentialsGenerator**)Il2CppClass::FromTypeDefinitionIndex(FallbackCredentialsFactory___c_TypeDefinitionIndex)->GetStaticField(0x1718, 2);
		}
		static ::Amazon::Runtime::FallbackCredentialsFactory_CredentialsGenerator** StaticGet___9__11_2()
		{
			return (::Amazon::Runtime::FallbackCredentialsFactory_CredentialsGenerator**)Il2CppClass::FromTypeDefinitionIndex(FallbackCredentialsFactory___c_TypeDefinitionIndex)->GetStaticField(0x1720, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY___C__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::AWSCredentials* _Reset_b__11_0()
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY___C__RESET_B__11_0_OFFSET))(this);
		}

		::Amazon::Runtime::AWSCredentials* _Reset_b__11_1()
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY___C__RESET_B__11_1_OFFSET))(this);
		}

		::Amazon::Runtime::AWSCredentials* _Reset_b__11_2()
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY___C__RESET_B__11_2_OFFSET))(this);
		}

		::Amazon::Runtime::AWSCredentials* _Reset_b__11_3()
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY___C__RESET_B__11_3_OFFSET))(this);
		}
	};
}
