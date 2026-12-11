#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509CertificateCollection.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509FindType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate2Enumerator; }

#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION_ADDRANGE_OFFSET UNITYSDK_OFFSET(0x14650AA0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x146509D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION_CONTAINS_OFFSET UNITYSDK_OFFSET(0x14650610)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION_FIND_OFFSET UNITYSDK_OFFSET(0x14650BF0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14627FE0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION_GETKEYIDENTIFIER_OFFSET UNITYSDK_OFFSET(0x14650B30)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x146524C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x14650950)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14650A60)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14628140)

namespace System::Security::Cryptography::X509Certificates
{
	inline static constexpr unsigned int X509Certificate2Collection_TypeDefinitionIndex = 49730;

	class X509Certificate2Collection : public ::System::Security::Cryptography::X509Certificates::X509CertificateCollection
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_newline_split()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(X509Certificate2Collection_TypeDefinitionIndex)->GetStaticField(0x26DF0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::Security::Cryptography::X509Certificates::X509Certificate2Collection* B156D7762D4D9EC7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate2Collection*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION__CTOR_1_OFFSET))(this, B156D7762D4D9EC7);
		}

		::System::Boolean Contains(::System::Security::Cryptography::X509Certificates::X509Certificate2* BBBFE611F1BE079B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate2*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION_CONTAINS_OFFSET))(this, BBBFE611F1BE079B);
		}

		::System::Int32 Add(::System::Security::Cryptography::X509Certificates::X509Certificate2* BBBFE611F1BE079B)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate2*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION_ADD_OFFSET))(this, BBBFE611F1BE079B);
		}

		::System::String* GetKeyIdentifier(::System::Security::Cryptography::X509Certificates::X509Certificate2* EFF1A49B2A0B062F)
		{
			return ((::System::String*(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate2*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION_GETKEYIDENTIFIER_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2Enumerator* GetEnumerator()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2Enumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION_GETENUMERATOR_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2Collection* Find(::System::Security::Cryptography::X509Certificates::X509FindType AC245558E23AFF92, ::System::Object* E4C64622F3F8AB6F, ::System::Boolean BE2E70011202C34A)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2Collection*(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509FindType, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION_FIND_OFFSET))(this, AC245558E23AFF92, E4C64622F3F8AB6F, BE2E70011202C34A);
		}

		::System::Void AddRange(::System::Security::Cryptography::X509Certificates::X509Certificate2Collection* B156D7762D4D9EC7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate2Collection*))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION_ADDRANGE_OFFSET))(this, B156D7762D4D9EC7);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate2* get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate2*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CERTIFICATE2COLLECTION_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
