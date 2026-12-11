#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PROTOBUF_NETOBJECTCACHE_REFERENCECOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__EQUALS_OFFSET UNITYSDK_OFFSET(0x7EEEB20)
#define PROTOBUF_NETOBJECTCACHE_REFERENCECOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EEEBD0)
#define PROTOBUF_NETOBJECTCACHE_REFERENCECOMPARER__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EEEC80)
#define PROTOBUF_NETOBJECTCACHE_REFERENCECOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x7EEEB10)

namespace ProtoBuf
{
	inline static constexpr unsigned int NetObjectCache_ReferenceComparer_TypeDefinitionIndex = 39643;

	class NetObjectCache_ReferenceComparer : public ::System::Object
	{
	public:
		static ::ProtoBuf::NetObjectCache_ReferenceComparer** StaticGet_Default()
		{
			return (::ProtoBuf::NetObjectCache_ReferenceComparer**)Il2CppClass::FromTypeDefinitionIndex(NetObjectCache_ReferenceComparer_TypeDefinitionIndex)->GetStaticField(0x20080, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_NETOBJECTCACHE_REFERENCECOMPARER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTOBUF_NETOBJECTCACHE_REFERENCECOMPARER__CCTOR_OFFSET))();
		}

		::System::Boolean System_Collections_Generic_IEqualityComparer_System_Object__Equals(::System::Object* EFF1A49B2A0B062F, ::System::Object* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_NETOBJECTCACHE_REFERENCECOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__EQUALS_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Int32 System_Collections_Generic_IEqualityComparer_System_Object__GetHashCode(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PROTOBUF_NETOBJECTCACHE_REFERENCECOMPARER_SYSTEM_COLLECTIONS_GENERIC_IEQUALITYCOMPARER_SYSTEM_OBJECT__GETHASHCODE_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
