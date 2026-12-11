#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/HttpStatusCode.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class HttpResponseMessageBody; }
namespace Amazon::Runtime::Internal::Transform { class IHttpResponseBody; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Net::Http { class HttpClient; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Net::Http::Headers { class HttpHeaders; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_COPYHEADERVALUES_OFFSET UNITYSDK_OFFSET(0xD65DA10)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_GETFIRSTHEADERVALUE_OFFSET UNITYSDK_OFFSET(0xD65D930)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_GETHEADERNAMES_OFFSET UNITYSDK_OFFSET(0xD65EA90)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_GETHEADERVALUE_OFFSET UNITYSDK_OFFSET(0xD65EA30)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0xD65E6C0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xD65E6D0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_GET_ISSUCCESSSTATUSCODE_OFFSET UNITYSDK_OFFSET(0xD65EA10)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_GET_RESPONSEBODY_OFFSET UNITYSDK_OFFSET(0xD65EA80)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_GET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0xD65EA00)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_ISHEADERPRESENT_OFFSET UNITYSDK_OFFSET(0xD65E670)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_SET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0xD65E660)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xD65E650)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_SET_ISSUCCESSSTATUSCODE_OFFSET UNITYSDK_OFFSET(0xD65E6B0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_SET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0xD65E6A0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD65EA20)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD65E6E0)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int HttpClientResponseData_TypeDefinitionIndex = 41597;

	class HttpClientResponseData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* _headers; // 0x10
		::System::String* _ContentType_k__BackingField; // 0x18
		::System::Collections::Generic::HashSet_1<::System::String*>* _headerNamesSet; // 0x20
		::Amazon::Runtime::Internal::Transform::HttpResponseMessageBody* _response; // 0x28
		::Il2CppArray<::System::String*>* _headerNames; // 0x30
		::System::Net::HttpStatusCode _StatusCode_k__BackingField; // 0x38
		::System::Boolean _IsSuccessStatusCode_k__BackingField; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Int64 _ContentLength_k__BackingField; // 0x40

		::System::Void _ctor(::System::Net::Http::HttpResponseMessage* A936280392CF0003, ::System::Net::Http::HttpClient* FEBA435892C19643, ::System::Boolean AA7A6DD6E16B7FE6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpResponseMessage*, ::System::Net::Http::HttpClient*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA__CTOR_OFFSET))(this, A936280392CF0003, FEBA435892C19643, AA7A6DD6E16B7FE6);
		}

		::System::Void _ctor_1(::System::Net::Http::HttpResponseMessage* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpResponseMessage*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA__CTOR_1_OFFSET))(this, A936280392CF0003);
		}

		::System::String* GetFirstHeaderValue(::System::Net::Http::Headers::HttpHeaders* F08A4B5855D50CFE, ::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::System::Net::Http::Headers::HttpHeaders*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_GETFIRSTHEADERVALUE_OFFSET))(this, F08A4B5855D50CFE, A4976DFCF4542F84);
		}

		::System::Void CopyHeaderValues(::System::Net::Http::HttpResponseMessage* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpResponseMessage*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_COPYHEADERVALUES_OFFSET))(this, A936280392CF0003);
		}

		::System::Void set_ContentType(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_SET_CONTENTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ContentLength(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_SET_CONTENTLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsHeaderPresent(::System::String* F829B8B92D1D919C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_ISHEADERPRESENT_OFFSET))(this, F829B8B92D1D919C);
		}

		::System::Void set_StatusCode(::System::Net::HttpStatusCode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_SET_STATUSCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsSuccessStatusCode(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_SET_ISSUCCESSSTATUSCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_ContentLength()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_GET_CONTENTLENGTH_OFFSET))(this);
		}

		::System::String* get_ContentType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_GET_CONTENTTYPE_OFFSET))(this);
		}

		::System::Net::HttpStatusCode get_StatusCode()
		{
			return ((::System::Net::HttpStatusCode(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_GET_STATUSCODE_OFFSET))(this);
		}

		::System::Boolean get_IsSuccessStatusCode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_GET_ISSUCCESSSTATUSCODE_OFFSET))(this);
		}

		::System::String* GetHeaderValue(::System::String* F829B8B92D1D919C)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_GETHEADERVALUE_OFFSET))(this, F829B8B92D1D919C);
		}

		::Amazon::Runtime::Internal::Transform::IHttpResponseBody* get_ResponseBody()
		{
			return ((::Amazon::Runtime::Internal::Transform::IHttpResponseBody*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_GET_RESPONSEBODY_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* GetHeaderNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_HTTPCLIENTRESPONSEDATA_GETHEADERNAMES_OFFSET))(this);
		}
	};
}
