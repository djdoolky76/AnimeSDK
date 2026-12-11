#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }

#define AMAZON_RUNTIME_PREREQUESTEVENTARGS_CREATE_OFFSET UNITYSDK_OFFSET(0xD6571D0)
#define AMAZON_RUNTIME_PREREQUESTEVENTARGS_GET_REQUEST_OFFSET UNITYSDK_OFFSET(0xD657240)
#define AMAZON_RUNTIME_PREREQUESTEVENTARGS_SET_REQUEST_OFFSET UNITYSDK_OFFSET(0xD657230)
#define AMAZON_RUNTIME_PREREQUESTEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD6571B0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int PreRequestEventArgs_TypeDefinitionIndex = 41576;

	class PreRequestEventArgs : public ::System::EventArgs
	{
	public:
		::Amazon::Runtime::AmazonWebServiceRequest* _Request_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PREREQUESTEVENTARGS__CTOR_OFFSET))(this);
		}

		static ::Amazon::Runtime::PreRequestEventArgs* Create(::Amazon::Runtime::AmazonWebServiceRequest* F57FC2D4DBE7DE61)
		{
			return ((::Amazon::Runtime::PreRequestEventArgs*(*)(::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PREREQUESTEVENTARGS_CREATE_OFFSET))(F57FC2D4DBE7DE61);
		}

		::System::Void set_Request(::Amazon::Runtime::AmazonWebServiceRequest* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PREREQUESTEVENTARGS_SET_REQUEST_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::AmazonWebServiceRequest* get_Request()
		{
			return ((::Amazon::Runtime::AmazonWebServiceRequest*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PREREQUESTEVENTARGS_GET_REQUEST_OFFSET))(this);
		}
	};
}
