#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Net::Http::Headers { class NameValueHeaderValue; }

#define SYSTEM_NET_HTTP_HEADERS_COLLECTIONEXTENSIONS_SETVALUE_OFFSET UNITYSDK_OFFSET(0x147C03A0)

namespace System::Net::Http::Headers
{
	inline static constexpr unsigned int CollectionExtensions_TypeDefinitionIndex = 59833;

	class CollectionExtensions : public ::System::Object
	{
	public:
		static ::System::Void SetValue(::System::Collections::Generic::List_1<::System::Net::Http::Headers::NameValueHeaderValue*>* ADEAA7EFA6EC9F9F, ::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Net::Http::Headers::NameValueHeaderValue*>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_COLLECTIONEXTENSIONS_SETVALUE_OFFSET))(ADEAA7EFA6EC9F9F, A4976DFCF4542F84, E195662459BB85EA);
		}
	};
}
