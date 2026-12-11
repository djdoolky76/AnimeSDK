#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_DISCOVERYENDPOINTBASE_EXTENDEXPIRATION_OFFSET UNITYSDK_OFFSET(0xD5E3680)
#define AMAZON_RUNTIME_INTERNAL_DISCOVERYENDPOINTBASE_GET_ADDRESS_OFFSET UNITYSDK_OFFSET(0xD5E3930)
#define AMAZON_RUNTIME_INTERNAL_DISCOVERYENDPOINTBASE_GET_CACHEPERIODINMINUTES_OFFSET UNITYSDK_OFFSET(0xD5E3770)
#define AMAZON_RUNTIME_INTERNAL_DISCOVERYENDPOINTBASE_HASEXPIRED_OFFSET UNITYSDK_OFFSET(0xD5E38D0)
#define AMAZON_RUNTIME_INTERNAL_DISCOVERYENDPOINTBASE_SET_ADDRESS_OFFSET UNITYSDK_OFFSET(0xD5E3780)
#define AMAZON_RUNTIME_INTERNAL_DISCOVERYENDPOINTBASE_SET_CACHEPERIODINMINUTES_OFFSET UNITYSDK_OFFSET(0xD5E3670)
#define AMAZON_RUNTIME_INTERNAL_DISCOVERYENDPOINTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E3800)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int DiscoveryEndpointBase_TypeDefinitionIndex = 41242;

	class DiscoveryEndpointBase : public ::System::Object
	{
	public:
		::System::Object* objectExtendLock; // 0x10
		::System::String* _address; // 0x18
		::System::DateTime _createdOn; // 0x20
		::System::Int64 _cachePeriodInMinutes; // 0x28

		::System::Void _ctor(::System::String* EB1C54802FD3D52D, ::System::Int64 A10338B4EFB248B0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DISCOVERYENDPOINTBASE__CTOR_OFFSET))(this, EB1C54802FD3D52D, A10338B4EFB248B0);
		}

		::System::Void set_CachePeriodInMinutes(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DISCOVERYENDPOINTBASE_SET_CACHEPERIODINMINUTES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ExtendExpiration(::System::Int64 F751FDA979205C52)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DISCOVERYENDPOINTBASE_EXTENDEXPIRATION_OFFSET))(this, F751FDA979205C52);
		}

		::System::Int64 get_CachePeriodInMinutes()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DISCOVERYENDPOINTBASE_GET_CACHEPERIODINMINUTES_OFFSET))(this);
		}

		::System::Void set_Address(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DISCOVERYENDPOINTBASE_SET_ADDRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HasExpired()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DISCOVERYENDPOINTBASE_HASEXPIRED_OFFSET))(this);
		}

		::System::String* get_Address()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DISCOVERYENDPOINTBASE_GET_ADDRESS_OFFSET))(this);
		}
	};
}
