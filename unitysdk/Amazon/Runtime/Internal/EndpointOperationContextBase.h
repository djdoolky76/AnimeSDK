#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class EndpointDiscoveryDataBase; }
namespace System { class String; }
namespace System { class Uri; }

#define AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_GET_CUSTOMERCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5F9A20)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_GET_ENDPOINTDISCOVERYDATA_OFFSET UNITYSDK_OFFSET(0xD5F99C0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_GET_EVICTCACHEKEY_OFFSET UNITYSDK_OFFSET(0xD5F9A40)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_GET_EVICTURI_OFFSET UNITYSDK_OFFSET(0xD5F9A50)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_GET_OPERATIONNAME_OFFSET UNITYSDK_OFFSET(0xD5F99E0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_SET_CUSTOMERCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5F99F0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_SET_ENDPOINTDISCOVERYDATA_OFFSET UNITYSDK_OFFSET(0xD5F9A00)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_SET_EVICTCACHEKEY_OFFSET UNITYSDK_OFFSET(0xD5F99D0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_SET_EVICTURI_OFFSET UNITYSDK_OFFSET(0xD5F9A30)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_SET_OPERATIONNAME_OFFSET UNITYSDK_OFFSET(0xD5F9A10)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F9910)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int EndpointOperationContextBase_TypeDefinitionIndex = 41301;

	class EndpointOperationContextBase : public ::System::Object
	{
	public:
		::Amazon::Runtime::Internal::EndpointDiscoveryDataBase* _endpointDiscoveryData; // 0x10
		::System::String* _operationName; // 0x18
		::System::String* _customerCredentials; // 0x20
		::System::Uri* _evictUri; // 0x28
		::System::Boolean _evictCacheKey; // 0x30

		::System::Void _ctor(::System::String* E82FF78FB4B890DD, ::System::String* B5A463C0D7486420, ::Amazon::Runtime::Internal::EndpointDiscoveryDataBase* EF8343AD9574BBC6, ::System::Boolean F4AB58646EC6FFA7, ::System::Uri* B0127599AB25C9A3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Amazon::Runtime::Internal::EndpointDiscoveryDataBase*, ::System::Boolean, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE__CTOR_OFFSET))(this, E82FF78FB4B890DD, B5A463C0D7486420, EF8343AD9574BBC6, F4AB58646EC6FFA7, B0127599AB25C9A3);
		}

		::Amazon::Runtime::Internal::EndpointDiscoveryDataBase* get_EndpointDiscoveryData()
		{
			return ((::Amazon::Runtime::Internal::EndpointDiscoveryDataBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_GET_ENDPOINTDISCOVERYDATA_OFFSET))(this);
		}

		::System::Void set_EvictCacheKey(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_SET_EVICTCACHEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_OperationName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_GET_OPERATIONNAME_OFFSET))(this);
		}

		::System::Void set_CustomerCredentials(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_SET_CUSTOMERCREDENTIALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EndpointDiscoveryData(::Amazon::Runtime::Internal::EndpointDiscoveryDataBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::EndpointDiscoveryDataBase*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_SET_ENDPOINTDISCOVERYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OperationName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_SET_OPERATIONNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_CustomerCredentials()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_GET_CUSTOMERCREDENTIALS_OFFSET))(this);
		}

		::System::Void set_EvictUri(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_SET_EVICTURI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_EvictCacheKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_GET_EVICTCACHEKEY_OFFSET))(this);
		}

		::System::Uri* get_EvictUri()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTOPERATIONCONTEXTBASE_GET_EVICTURI_OFFSET))(this);
		}
	};
}
