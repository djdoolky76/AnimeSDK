#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace System::Security::Cryptography { class DerSequenceReader; }
namespace System::Security::Cryptography::X509Certificates { class X500DistinguishedName; }

#define INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__READREVERSERDNS_D__21_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14ADFCA0)
#define INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__READREVERSERDNS_D__21_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_STRING___GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14ADFF80)
#define INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__READREVERSERDNS_D__21_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_STRING___GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14ADFEF0)
#define INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__READREVERSERDNS_D__21_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14AE0000)
#define INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__READREVERSERDNS_D__21_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14ADFF30)
#define INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__READREVERSERDNS_D__21_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14ADFF00)
#define INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__READREVERSERDNS_D__21_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14ADFC90)
#define INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__READREVERSERDNS_D__21__CTOR_OFFSET UNITYSDK_OFFSET(0x14ADF2D0)

namespace Internal::Cryptography::Pal
{
	inline static constexpr unsigned int CertificateData__ReadReverseRdns_d__21_TypeDefinitionIndex = 50527;

	class CertificateData__ReadReverseRdns_d__21 : public ::System::Object
	{
	public:
		::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> __2__current; // 0x10
		::System::Byte _padding0[0x8];
		::System::Collections::Generic::Stack_1<::System::Security::Cryptography::DerSequenceReader*>* _rdnReaders_5__2; // 0x20
		::System::Security::Cryptography::X509Certificates::X500DistinguishedName* name; // 0x28
		::System::Security::Cryptography::X509Certificates::X500DistinguishedName* __3__name; // 0x30
		::System::Security::Cryptography::DerSequenceReader* _rdnReader_5__3; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Int32 __l__initialThreadId; // 0x44

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__READREVERSERDNS_D__21__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__READREVERSERDNS_D__21_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__READREVERSERDNS_D__21_MOVENEXT_OFFSET))(this);
		}

		::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> System_Collections_Generic_IEnumerator_System_Collections_Generic_KeyValuePair_System_String_System_String___get_Current()
		{
			return ((::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>(*)(::PVOID))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__READREVERSERDNS_D__21_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_STRING___GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__READREVERSERDNS_D__21_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__READREVERSERDNS_D__21_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>* System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_System_String_System_String___GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__READREVERSERDNS_D__21_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_KEYVALUEPAIR_SYSTEM_STRING_SYSTEM_STRING___GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + INTERNAL_CRYPTOGRAPHY_PAL_CERTIFICATEDATA__READREVERSERDNS_D__21_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
