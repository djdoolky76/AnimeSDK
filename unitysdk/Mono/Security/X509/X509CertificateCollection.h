#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/CollectionBase.h"

namespace Mono::Security::X509 { class X509Certificate; }
namespace Mono::Security::X509 { class X509CertificateCollection_X509CertificateEnumerator; }
namespace System::Collections { class IEnumerator; }

#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_ADDRANGE_OFFSET UNITYSDK_OFFSET(0x1410F6D0)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x1410DEB0)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_COMPARE_OFFSET UNITYSDK_OFFSET(0x1411A330)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1410F4B0)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1410EC40)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1411A3F0)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1410FFD0)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_INDEXOF_OFFSET UNITYSDK_OFFSET(0x1411A450)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1411A420)
#define MONO_SECURITY_X509_X509CERTIFICATECOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1410DD40)

namespace Mono::Security::X509
{
	inline static constexpr unsigned int X509CertificateCollection_TypeDefinitionIndex = 58929;

	class X509CertificateCollection : public ::System::Collections::CollectionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Boolean Compare(::Il2CppArray<::System::Byte>* FFD5B299150B2CC2, ::Il2CppArray<::System::Byte>* AFABD4B891650EC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_COMPARE_OFFSET))(this, FFD5B299150B2CC2, AFABD4B891650EC4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_GETHASHCODE_OFFSET))(this);
		}

		::Mono::Security::X509::X509Certificate* get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::Mono::Security::X509::X509Certificate*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void AddRange(::Mono::Security::X509::X509CertificateCollection* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Security::X509::X509CertificateCollection*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_ADDRANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 Add(::Mono::Security::X509::X509Certificate* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::Mono::Security::X509::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_ADD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Boolean Contains(::Mono::Security::X509::X509Certificate* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mono::Security::X509::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_CONTAINS_OFFSET))(this, E195662459BB85EA);
		}

		::Mono::Security::X509::X509CertificateCollection_X509CertificateEnumerator* GetEnumerator()
		{
			return ((::Mono::Security::X509::X509CertificateCollection_X509CertificateEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_GETENUMERATOR_OFFSET))(this);
		}

		::System::Int32 IndexOf(::Mono::Security::X509::X509Certificate* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::Mono::Security::X509::X509Certificate*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509CERTIFICATECOLLECTION_INDEXOF_OFFSET))(this, E195662459BB85EA);
		}
	};
}
