#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mono::Security::X509 { class X509Certificate; }
namespace Mono::Security::X509 { class X509CertificateCollection; }
namespace Mono::Security::X509 { class X509Crl; }
namespace System { class String; }
namespace System::Collections { class ArrayList; }

#define MONO_SECURITY_X509_X509STORE_BUILDCERTIFICATESCOLLECTION_OFFSET UNITYSDK_OFFSET(0x1410DA40)
#define MONO_SECURITY_X509_X509STORE_BUILDCRLSCOLLECTION_OFFSET UNITYSDK_OFFSET(0x1410D820)
#define MONO_SECURITY_X509_X509STORE_CHECKSTORE_OFFSET UNITYSDK_OFFSET(0x1410DD70)
#define MONO_SECURITY_X509_X509STORE_GET_CERTIFICATES_OFFSET UNITYSDK_OFFSET(0x1410E420)
#define MONO_SECURITY_X509_X509STORE_GET_CRLS_OFFSET UNITYSDK_OFFSET(0x1410D7D0)
#define MONO_SECURITY_X509_X509STORE_LOADCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x1410DE50)
#define MONO_SECURITY_X509_X509STORE_LOADCRL_OFFSET UNITYSDK_OFFSET(0x1410DF20)
#define MONO_SECURITY_X509_X509STORE_LOAD_OFFSET UNITYSDK_OFFSET(0x1410DF80)
#define MONO_SECURITY_X509_X509STORE__CTOR_OFFSET UNITYSDK_OFFSET(0x1410E2B0)

namespace Mono::Security::X509
{
	inline static constexpr unsigned int X509Store_TypeDefinitionIndex = 58899;

	class X509Store : public ::System::Object
	{
	public:
		::Mono::Security::X509::X509CertificateCollection* _certificates; // 0x10
		::System::Collections::ArrayList* _crls; // 0x18
		::System::String* _storePath; // 0x20
		::System::Boolean _crl; // 0x28
		::System::Boolean _newFormat; // 0x29

		::System::Void _ctor(::System::String* F3750C4E81B54C2E, ::System::Boolean A46CF8C643C4AF0D, ::System::Boolean ADAB01366026EFAA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STORE__CTOR_OFFSET))(this, F3750C4E81B54C2E, A46CF8C643C4AF0D, ADAB01366026EFAA);
		}

		::System::Collections::ArrayList* get_Crls()
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STORE_GET_CRLS_OFFSET))(this);
		}

		::Mono::Security::X509::X509CertificateCollection* BuildCertificatesCollection(::System::String* E01E628755333133)
		{
			return ((::Mono::Security::X509::X509CertificateCollection*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STORE_BUILDCERTIFICATESCOLLECTION_OFFSET))(this, E01E628755333133);
		}

		::System::Collections::ArrayList* BuildCrlsCollection(::System::String* E01E628755333133)
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STORE_BUILDCRLSCOLLECTION_OFFSET))(this, E01E628755333133);
		}

		::Mono::Security::X509::X509Crl* LoadCrl(::System::String* E4C94691F5DEF2FB)
		{
			return ((::Mono::Security::X509::X509Crl*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STORE_LOADCRL_OFFSET))(this, E4C94691F5DEF2FB);
		}

		::System::Boolean CheckStore(::System::String* F3750C4E81B54C2E, ::System::Boolean BD0FBBACA4AF7E15)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STORE_CHECKSTORE_OFFSET))(this, F3750C4E81B54C2E, BD0FBBACA4AF7E15);
		}

		::Il2CppArray<::System::Byte>* Load(::System::String* E4C94691F5DEF2FB)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STORE_LOAD_OFFSET))(this, E4C94691F5DEF2FB);
		}

		::Mono::Security::X509::X509Certificate* LoadCertificate(::System::String* E4C94691F5DEF2FB)
		{
			return ((::Mono::Security::X509::X509Certificate*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STORE_LOADCERTIFICATE_OFFSET))(this, E4C94691F5DEF2FB);
		}

		::Mono::Security::X509::X509CertificateCollection* get_Certificates()
		{
			return ((::Mono::Security::X509::X509CertificateCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509STORE_GET_CERTIFICATES_OFFSET))(this);
		}
	};
}
