#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Net::Http { class StreamContent; }

#define AMAZON_UTIL_AWSSTREAMCONTENT_ADDHTTPCONTENTHEADER_OFFSET UNITYSDK_OFFSET(0xD5AF380)
#define AMAZON_UTIL_AWSSTREAMCONTENT_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD5AF2D0)
#define AMAZON_UTIL_AWSSTREAMCONTENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5AF280)
#define AMAZON_UTIL_AWSSTREAMCONTENT_GET_STREAMCONTENT_OFFSET UNITYSDK_OFFSET(0xD5AF2C0)
#define AMAZON_UTIL_AWSSTREAMCONTENT_REMOVEHTTPCONTENTHEADER_OFFSET UNITYSDK_OFFSET(0xD5AF180)
#define AMAZON_UTIL_AWSSTREAMCONTENT_SET_STREAMCONTENT_OFFSET UNITYSDK_OFFSET(0xD5AF2B0)
#define AMAZON_UTIL_AWSSTREAMCONTENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5AF4A0)
#define AMAZON_UTIL_AWSSTREAMCONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD5AF320)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSStreamContent_TypeDefinitionIndex = 41104;

	class AWSStreamContent : public ::System::Object
	{
	public:
		::System::Net::Http::StreamContent* _StreamContent_k__BackingField; // 0x10
		::System::Boolean disposed; // 0x18

		::System::Void _ctor(::System::IO::Stream* EE7BAD7D08F5004D, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSTREAMCONTENT__CTOR_OFFSET))(this, EE7BAD7D08F5004D, E24CCF5EA8CFE8C7);
		}

		::System::Void _ctor_1(::System::IO::Stream* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSTREAMCONTENT__CTOR_1_OFFSET))(this, EE7BAD7D08F5004D);
		}

		::System::Boolean RemoveHttpContentHeader(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSTREAMCONTENT_REMOVEHTTPCONTENTHEADER_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSTREAMCONTENT_DISPOSE_OFFSET))(this);
		}

		::System::Void set_StreamContent(::System::Net::Http::StreamContent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::StreamContent*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSTREAMCONTENT_SET_STREAMCONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::Http::StreamContent* get_StreamContent()
		{
			return ((::System::Net::Http::StreamContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSTREAMCONTENT_GET_STREAMCONTENT_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSTREAMCONTENT_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void AddHttpContentHeader(::System::String* E72BDBB74FF9E4A2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSTREAMCONTENT_ADDHTTPCONTENTHEADER_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}
	};
}
