#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Predicate_1; }
namespace System::Net::Http::Headers { class NameValueWithParametersHeaderValue; }
namespace System::Net::Http::Headers { class TransferCodingHeaderValue; }

#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x147C14E0)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x147C1520)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS___C__GET_CONNECTIONCLOSE_B__19_0_OFFSET UNITYSDK_OFFSET(0x147C1530)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS___C__GET_EXPECTCONTINUE_B__29_0_OFFSET UNITYSDK_OFFSET(0x147C1550)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS___C__GET_TRANSFERENCODINGCHUNKED_B__71_0_OFFSET UNITYSDK_OFFSET(0x147C1680)
#define SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS___C__SET_EXPECTCONTINUE_B__30_0_OFFSET UNITYSDK_OFFSET(0x147C15A0)

namespace System::Net::Http::Headers
{
	inline static constexpr unsigned int HttpRequestHeaders___c_TypeDefinitionIndex = 59777;

	class HttpRequestHeaders___c : public ::System::Object
	{
	public:
		static ::System::Predicate_1<::System::Net::Http::Headers::TransferCodingHeaderValue*>** StaticGet___9__29_0()
		{
			return (::System::Predicate_1<::System::Net::Http::Headers::TransferCodingHeaderValue*>**)Il2CppClass::FromTypeDefinitionIndex(HttpRequestHeaders___c_TypeDefinitionIndex)->GetStaticField(0x25E30, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HttpRequestHeaders___c_TypeDefinitionIndex)->GetStaticField(0x25E38, 2);
		}
		static ::System::Predicate_1<::System::Net::Http::Headers::NameValueWithParametersHeaderValue*>** StaticGet___9__30_0()
		{
			return (::System::Predicate_1<::System::Net::Http::Headers::NameValueWithParametersHeaderValue*>**)Il2CppClass::FromTypeDefinitionIndex(HttpRequestHeaders___c_TypeDefinitionIndex)->GetStaticField(0x25E40, 2);
		}
		static ::System::Predicate_1<::System::String*>** StaticGet___9__19_0()
		{
			return (::System::Predicate_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HttpRequestHeaders___c_TypeDefinitionIndex)->GetStaticField(0x25E48, 2);
		}
		static ::System::Predicate_1<::System::Net::Http::Headers::TransferCodingHeaderValue*>** StaticGet___9__71_0()
		{
			return (::System::Predicate_1<::System::Net::Http::Headers::TransferCodingHeaderValue*>**)Il2CppClass::FromTypeDefinitionIndex(HttpRequestHeaders___c_TypeDefinitionIndex)->GetStaticField(0x25E50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _get_ConnectionClose_b__19_0(::System::String* ADECC1808F931619)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS___C__GET_CONNECTIONCLOSE_B__19_0_OFFSET))(this, ADECC1808F931619);
		}

		::System::Boolean _get_ExpectContinue_b__29_0(::System::Net::Http::Headers::TransferCodingHeaderValue* ADECC1808F931619)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::Http::Headers::TransferCodingHeaderValue*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS___C__GET_EXPECTCONTINUE_B__29_0_OFFSET))(this, ADECC1808F931619);
		}

		::System::Boolean _set_ExpectContinue_b__30_0(::System::Net::Http::Headers::NameValueWithParametersHeaderValue* ADECC1808F931619)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::Http::Headers::NameValueWithParametersHeaderValue*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS___C__SET_EXPECTCONTINUE_B__30_0_OFFSET))(this, ADECC1808F931619);
		}

		::System::Boolean _get_TransferEncodingChunked_b__71_0(::System::Net::Http::Headers::TransferCodingHeaderValue* ADECC1808F931619)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::Http::Headers::TransferCodingHeaderValue*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HTTPREQUESTHEADERS___C__GET_TRANSFERENCODINGCHUNKED_B__71_0_OFFSET))(this, ADECC1808F931619);
		}
	};
}
