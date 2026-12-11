#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Endpoints { class IPropertyBag; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define AMAZON_RUNTIME_ENDPOINTS_ENDPOINT_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD6517A0)
#define AMAZON_RUNTIME_ENDPOINTS_ENDPOINT_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0xD6517B0)
#define AMAZON_RUNTIME_ENDPOINTS_ENDPOINT_GET_URL_OFFSET UNITYSDK_OFFSET(0xD650E90)
#define AMAZON_RUNTIME_ENDPOINTS_ENDPOINT_SET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD6517D0)
#define AMAZON_RUNTIME_ENDPOINTS_ENDPOINT_SET_HEADERS_OFFSET UNITYSDK_OFFSET(0xD6517C0)
#define AMAZON_RUNTIME_ENDPOINTS_ENDPOINT_SET_URL_OFFSET UNITYSDK_OFFSET(0xD651790)
#define AMAZON_RUNTIME_ENDPOINTS_ENDPOINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD650EA0)
#define AMAZON_RUNTIME_ENDPOINTS_ENDPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xD620350)

namespace Amazon::Runtime::Endpoints
{
	inline static constexpr unsigned int Endpoint_TypeDefinitionIndex = 41560;

	class Endpoint : public ::System::Object
	{
	public:
		::System::String* _URL_k__BackingField; // 0x10
		::Amazon::Runtime::Endpoints::IPropertyBag* _Attributes_k__BackingField; // 0x18
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::String*>*>* _Headers_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_ENDPOINT__CTOR_OFFSET))(this, F5A00129B31EBC0C);
		}

		::System::Void _ctor_1(::System::String* F5A00129B31EBC0C, ::System::String* A9759950F37EF719, ::System::String* E7FCB524D502DECB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_ENDPOINT__CTOR_1_OFFSET))(this, F5A00129B31EBC0C, A9759950F37EF719, E7FCB524D502DECB);
		}

		::System::String* get_URL()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_ENDPOINT_GET_URL_OFFSET))(this);
		}

		::System::Void set_URL(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_ENDPOINT_SET_URL_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::Endpoints::IPropertyBag* get_Attributes()
		{
			return ((::Amazon::Runtime::Endpoints::IPropertyBag*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_ENDPOINT_GET_ATTRIBUTES_OFFSET))(this);
		}

		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::String*>*>* get_Headers()
		{
			return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::String*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_ENDPOINT_GET_HEADERS_OFFSET))(this);
		}

		::System::Void set_Headers(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::String*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_ENDPOINT_SET_HEADERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Attributes(::Amazon::Runtime::Endpoints::IPropertyBag* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Endpoints::IPropertyBag*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENDPOINTS_ENDPOINT_SET_ATTRIBUTES_OFFSET))(this, E195662459BB85EA);
		}
	};
}
