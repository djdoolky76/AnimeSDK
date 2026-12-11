#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/CollectionBase.h"

namespace Mono::Security { class ASN1_BF5F37A58E44FF6B; }
namespace Mono::Security::X509 { class X509Extension; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }

#define MONO_SECURITY_X509_X509EXTENSIONCOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1410E730)
#define MONO_SECURITY_X509_X509EXTENSIONCOLLECTION_INDEXOF_OFFSET UNITYSDK_OFFSET(0x1411B800)
#define MONO_SECURITY_X509_X509EXTENSIONCOLLECTION_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1411B7D0)
#define MONO_SECURITY_X509_X509EXTENSIONCOLLECTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14116450)
#define MONO_SECURITY_X509_X509EXTENSIONCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1411B7A0)

namespace Mono::Security::X509
{
	inline static constexpr unsigned int X509ExtensionCollection_TypeDefinitionIndex = 58931;

	class X509ExtensionCollection : public ::System::Collections::CollectionBase
	{
	public:
		::System::Boolean readOnly; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509EXTENSIONCOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Mono::Security::ASN1_BF5F37A58E44FF6B* BDF72E582C135638)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Security::ASN1_BF5F37A58E44FF6B*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509EXTENSIONCOLLECTION__CTOR_1_OFFSET))(this, BDF72E582C135638);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509EXTENSIONCOLLECTION_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Int32 IndexOf(::System::String* ED917E5F4AAFF666)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509EXTENSIONCOLLECTION_INDEXOF_OFFSET))(this, ED917E5F4AAFF666);
		}

		::Mono::Security::X509::X509Extension* get_Item(::System::String* ED917E5F4AAFF666)
		{
			return ((::Mono::Security::X509::X509Extension*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_SECURITY_X509_X509EXTENSIONCOLLECTION_GET_ITEM_OFFSET))(this, ED917E5F4AAFF666);
		}
	};
}
