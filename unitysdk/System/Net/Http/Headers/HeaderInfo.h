#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Http/Headers/HttpHeaderKind.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Net::Http::Headers { class HttpHeaders; }

#define SYSTEM_NET_HTTP_HEADERS_HEADERINFO_CREATECOLLECTION_1_OFFSET UNITYSDK_OFFSET(0x147CF470)
#define SYSTEM_NET_HTTP_HEADERS_HEADERINFO_GET_CUSTOMTOSTRING_OFFSET UNITYSDK_OFFSET(0x147CF420)
#define SYSTEM_NET_HTTP_HEADERS_HEADERINFO_GET_SEPARATOR_OFFSET UNITYSDK_OFFSET(0x147CF440)
#define SYSTEM_NET_HTTP_HEADERS_HEADERINFO_SET_CUSTOMTOSTRING_OFFSET UNITYSDK_OFFSET(0x147CF490)
#define SYSTEM_NET_HTTP_HEADERS_HEADERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x147CF430)

namespace System::Net::Http::Headers
{
	inline static constexpr unsigned int HeaderInfo_TypeDefinitionIndex = 59825;

	class HeaderInfo : public ::System::Object
	{
	public:
		::System::String* Name; // 0x10
		::System::Func_2<::System::Object*, ::System::String*>* _CustomToString_k__BackingField; // 0x18
		::System::Net::Http::Headers::HttpHeaderKind HeaderKind; // 0x20
		::System::Boolean AllowsMany; // 0x24

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Net::Http::Headers::HttpHeaderKind BD4E15D50861BCAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Net::Http::Headers::HttpHeaderKind))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HEADERINFO__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, BD4E15D50861BCAE);
		}

		::System::Func_2<::System::Object*, ::System::String*>* get_CustomToString()
		{
			return ((::System::Func_2<::System::Object*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HEADERINFO_GET_CUSTOMTOSTRING_OFFSET))(this);
		}

		::System::String* get_Separator()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HEADERINFO_GET_SEPARATOR_OFFSET))(this);
		}

		::System::Object* CreateCollection_1(::System::Net::Http::Headers::HttpHeaders* F08A4B5855D50CFE)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Net::Http::Headers::HttpHeaders*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HEADERINFO_CREATECOLLECTION_1_OFFSET))(this, F08A4B5855D50CFE);
		}

		::System::Void set_CustomToString(::System::Func_2<::System::Object*, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::System::Object*, ::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HEADERS_HEADERINFO_SET_CUSTOMTOSTRING_OFFSET))(this, E195662459BB85EA);
		}
	};
}
