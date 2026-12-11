#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILETYPEDETECTOR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD55F130)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILETYPEDETECTOR___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD55F170)
#define AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILETYPEDETECTOR___C__DETECTPROFILETYPE_B__30_0_OFFSET UNITYSDK_OFFSET(0xD55F180)

namespace Amazon::Runtime::CredentialManagement::Internal
{
	inline static constexpr unsigned int CredentialProfileTypeDetector___c_TypeDefinitionIndex = 40839;

	class CredentialProfileTypeDetector___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CredentialProfileTypeDetector___c_TypeDefinitionIndex)->GetStaticField(0x1150, 2);
		}
		static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet___9__30_0()
		{
			return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CredentialProfileTypeDetector___c_TypeDefinitionIndex)->GetStaticField(0x1158, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILETYPEDETECTOR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILETYPEDETECTOR___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _DetectProfileType_b__30_0(::System::String* B2CD6F0768FA5797)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_CREDENTIALMANAGEMENT_INTERNAL_CREDENTIALPROFILETYPEDETECTOR___C__DETECTPROFILETYPE_B__30_0_OFFSET))(this, B2CD6F0768FA5797);
		}
	};
}
