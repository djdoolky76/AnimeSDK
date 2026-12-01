#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class FormatException; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections { class ArrayList; }
namespace System::Collections { class Hashtable; }
namespace System::Net { class WebProxyData; }

#define SYSTEM_NET_WEBPROXYDATABUILDER_BUILD_OFFSET UNITYSDK_OFFSET(0x1F2573B0)
#define SYSTEM_NET_WEBPROXYDATABUILDER_BYPASSSTRINGESCAPE_OFFSET UNITYSDK_OFFSET(0x1F257FD0)
#define SYSTEM_NET_WEBPROXYDATABUILDER_CONVERTREGEXRESERVEDCHARS_OFFSET UNITYSDK_OFFSET(0x1F2584E0)
#define SYSTEM_NET_WEBPROXYDATABUILDER_CREATEINVALIDPROXYSTRINGEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1F257E50)
#define SYSTEM_NET_WEBPROXYDATABUILDER_PARSEBYPASSLIST_OFFSET UNITYSDK_OFFSET(0x1F257AF0)
#define SYSTEM_NET_WEBPROXYDATABUILDER_PARSEPROTOCOLPROXIES_OFFSET UNITYSDK_OFFSET(0x1F2576E0)
#define SYSTEM_NET_WEBPROXYDATABUILDER_PARSEPROXYURI_OFFSET UNITYSDK_OFFSET(0x1F257550)
#define SYSTEM_NET_WEBPROXYDATABUILDER_SETAUTODETECTSETTINGS_OFFSET UNITYSDK_OFFSET(0x1F257E30)
#define SYSTEM_NET_WEBPROXYDATABUILDER_SETAUTOPROXYURL_OFFSET UNITYSDK_OFFSET(0x1F257CF0)
#define SYSTEM_NET_WEBPROXYDATABUILDER_SETPROXYANDBYPASSLIST_OFFSET UNITYSDK_OFFSET(0x1F257400)
#define SYSTEM_NET_WEBPROXYDATABUILDER__CTOR_OFFSET UNITYSDK_OFFSET(0x1F258740)

namespace System::Net
{
	inline static constexpr unsigned int WebProxyDataBuilder_TypeDefinitionIndex = 3403;

	class WebProxyDataBuilder : public ::System::Object
	{
	public:
		// static const ::System::Char addressListDelimiter = 0x3B; // 0x0
		// static const ::System::Char addressListSchemeValueDelimiter = 0x3D; // 0x0
		// static const ::System::Char bypassListDelimiter = 0x3B; // 0x0
		// static const ::System::String* regexReserved; // 0x0
		::System::Net::WebProxyData* m_Result; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBPROXYDATABUILDER__CTOR_OFFSET))(this);
		}

		::System::Net::WebProxyData* Build()
		{
			return ((::System::Net::WebProxyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBPROXYDATABUILDER_BUILD_OFFSET))(this);
		}

		::System::Void SetProxyAndBypassList(::System::String* addressString, ::System::String* bypassListString)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBPROXYDATABUILDER_SETPROXYANDBYPASSLIST_OFFSET))(this, addressString, bypassListString);
		}

		::System::Void SetAutoProxyUrl(::System::String* autoConfigUrl)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBPROXYDATABUILDER_SETAUTOPROXYURL_OFFSET))(this, autoConfigUrl);
		}

		::System::Void SetAutoDetectSettings(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBPROXYDATABUILDER_SETAUTODETECTSETTINGS_OFFSET))(this, value);
		}

		static ::System::Uri* ParseProxyUri(::System::String* proxyString)
		{
			return ((::System::Uri*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBPROXYDATABUILDER_PARSEPROXYURI_OFFSET))(proxyString);
		}

		static ::System::Collections::Hashtable* ParseProtocolProxies(::System::String* proxyListString)
		{
			return ((::System::Collections::Hashtable*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBPROXYDATABUILDER_PARSEPROTOCOLPROXIES_OFFSET))(proxyListString);
		}

		static ::System::FormatException* CreateInvalidProxyStringException(::System::String* originalProxyString)
		{
			return ((::System::FormatException*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBPROXYDATABUILDER_CREATEINVALIDPROXYSTRINGEXCEPTION_OFFSET))(originalProxyString);
		}

		static ::System::String* BypassStringEscape(::System::String* rawString)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBPROXYDATABUILDER_BYPASSSTRINGESCAPE_OFFSET))(rawString);
		}

		static ::System::String* ConvertRegexReservedChars(::System::String* rawString)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBPROXYDATABUILDER_CONVERTREGEXRESERVEDCHARS_OFFSET))(rawString);
		}

		static ::System::Collections::ArrayList* ParseBypassList(::System::String* bypassListString, ::System::Boolean& bypassOnLocal)
		{
			return ((::System::Collections::ArrayList*(*)(::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBPROXYDATABUILDER_PARSEBYPASSLIST_OFFSET))(bypassListString, bypassOnLocal);
		}
	};
}
