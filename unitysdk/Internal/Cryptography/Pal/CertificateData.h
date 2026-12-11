#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Internal/Cryptography/Pal/CertificateData_AlgorithmIdentifier.h"
#include "unitysdk/Internal/Cryptography/Pal/GeneralNameType.h"
#include "unitysdk/System/Security/Cryptography/X509Certificates/X509NameType.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Security::Cryptography::X509Certificates { class X500DistinguishedName; }
namespace System::Security::Cryptography::X509Certificates { class X509Extension; }

#define INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA_FINDALTNAMEMATCH_OFFSET UNITYSDK_OFFSET(0x14ADF930)
#define INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA_GETNAMEINFO_OFFSET UNITYSDK_OFFSET(0x14ADF2F0)
#define INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA_GETSIMPLENAMEINFO_OFFSET UNITYSDK_OFFSET(0x14ADEC70)
#define INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA_READREVERSERDNS_OFFSET UNITYSDK_OFFSET(0x14ADF270)
#define INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14ADE0D0)

namespace Internal::Cryptography::Pal
{
	inline static constexpr unsigned int CertificateData_TypeDefinitionIndex = 50528;

	struct alignas(8) CertificateData
	{
		::Il2CppArray<::System::Byte>* RawData; // 0x10
		::Il2CppArray<::System::Byte>* SubjectPublicKeyInfo; // 0x18
		::System::Int32 Version; // 0x20
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Byte>* SerialNumber; // 0x28
		::Internal::Cryptography::Pal::CertificateData_AlgorithmIdentifier TbsSignature; // 0x30
		::System::Security::Cryptography::X509Certificates::X500DistinguishedName* Issuer; // 0x40
		::System::DateTime NotBefore; // 0x48
		::System::DateTime NotAfter; // 0x50
		::System::Security::Cryptography::X509Certificates::X500DistinguishedName* Subject; // 0x58
		::Internal::Cryptography::Pal::CertificateData_AlgorithmIdentifier PublicKeyAlgorithm; // 0x60
		::Il2CppArray<::System::Byte>* PublicKey; // 0x70
		::Il2CppArray<::System::Byte>* IssuerUniqueId; // 0x78
		::Il2CppArray<::System::Byte>* SubjectUniqueId; // 0x80
		::System::Collections::Generic::List_1<::System::Security::Cryptography::X509Certificates::X509Extension*>* Extensions; // 0x88
		::Internal::Cryptography::Pal::CertificateData_AlgorithmIdentifier SignatureAlgorithm; // 0x90
		::Il2CppArray<::System::Byte>* SignatureValue; // 0xA0

		::System::Void _ctor(::Il2CppArray<::System::Byte>* B0553C72CD9D1238)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__CTOR_OFFSET))(this, B0553C72CD9D1238);
		}

		static ::System::String* GetSimpleNameInfo(::System::Security::Cryptography::X509Certificates::X500DistinguishedName* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::Security::Cryptography::X509Certificates::X500DistinguishedName*))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA_GETSIMPLENAMEINFO_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>* ReadReverseRdns(::System::Security::Cryptography::X509Certificates::X500DistinguishedName* E72BDBB74FF9E4A2)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>*(*)(::System::Security::Cryptography::X509Certificates::X500DistinguishedName*))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA_READREVERSERDNS_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::String* GetNameInfo(::System::Security::Cryptography::X509Certificates::X509NameType A2822DC7827B289B, ::System::Boolean B454F90DB927B348)
		{
			return ((::System::String*(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509NameType, ::System::Boolean))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA_GETNAMEINFO_OFFSET))(this, A2822DC7827B289B, B454F90DB927B348);
		}

		static ::System::String* FindAltNameMatch(::Il2CppArray<::System::Byte>* B899B27EC3BA0A53, ::Internal::Cryptography::Pal::GeneralNameType F03B26D33FF190DA, ::System::String* FA6701EC0C91D69F)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::Internal::Cryptography::Pal::GeneralNameType, ::System::String*))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA_FINDALTNAMEMATCH_OFFSET))(B899B27EC3BA0A53, F03B26D33FF190DA, FA6701EC0C91D69F);
		}
	};
}
