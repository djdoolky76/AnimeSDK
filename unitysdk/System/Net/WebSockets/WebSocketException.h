#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/Win32Exception.h"
#include "unitysdk/System/Net/WebSockets/WebSocketError.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION_GETERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0x14A9B390)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x14A9B880)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION_SETERRORCODEONERROR_OFFSET UNITYSDK_OFFSET(0x14A9B640)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION_SUCCEEDED_OFFSET UNITYSDK_OFFSET(0x14A9B630)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A9B520)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14A9B5B0)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14A9B650)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_4_OFFSET UNITYSDK_OFFSET(0x14A9B710)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_5_OFFSET UNITYSDK_OFFSET(0x14A9B7C0)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_6_OFFSET UNITYSDK_OFFSET(0x14A9B940)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_7_OFFSET UNITYSDK_OFFSET(0x14A9BAC0)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_8_OFFSET UNITYSDK_OFFSET(0x14A9B460)
#define SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14A9B210)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int WebSocketException_TypeDefinitionIndex = 50359;

	class WebSocketException : public ::System::ComponentModel::Win32Exception
	{
	public:
		::System::Net::WebSockets::WebSocketError _webSocketErrorCode; // 0x98

		::System::Void _ctor(::System::Net::WebSockets::WebSocketError BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebSockets::WebSocketError))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_OFFSET))(this, BF2D9C596B514F72);
		}

		::System::Void _ctor_1(::System::Runtime::Serialization::SerializationInfo* FEFF59B0FD552764, ::System::Runtime::Serialization::StreamingContext F366A24C7150160B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_1_OFFSET))(this, FEFF59B0FD552764, F366A24C7150160B);
		}

		::System::Void _ctor_2(::System::Int32 BD7172ED81AB1ED8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_2_OFFSET))(this, BD7172ED81AB1ED8);
		}

		::System::Void _ctor_3(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_3_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_4(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_4_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_5(::System::Net::WebSockets::WebSocketError BF2D9C596B514F72, ::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebSockets::WebSocketError, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_5_OFFSET))(this, BF2D9C596B514F72, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_6(::System::Net::WebSockets::WebSocketError BF2D9C596B514F72, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebSockets::WebSocketError, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_6_OFFSET))(this, BF2D9C596B514F72, BA89C783CA024668);
		}

		::System::Void _ctor_7()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_7_OFFSET))(this);
		}

		::System::Void _ctor_8(::System::Net::WebSockets::WebSocketError BF2D9C596B514F72, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebSockets::WebSocketError, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION__CTOR_8_OFFSET))(this, BF2D9C596B514F72, E4F2DCCA5EBA2BCF);
		}

		::System::Void SetErrorCodeOnError(::System::Int32 BD7172ED81AB1ED8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION_SETERRORCODEONERROR_OFFSET))(this, BD7172ED81AB1ED8);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		static ::System::Boolean Succeeded(::System::Int32 EBD6621559B306F5)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION_SUCCEEDED_OFFSET))(EBD6621559B306F5);
		}

		static ::System::String* GetErrorMessage(::System::Net::WebSockets::WebSocketError BF2D9C596B514F72)
		{
			return ((::System::String*(*)(::System::Net::WebSockets::WebSocketError))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_WEBSOCKETEXCEPTION_GETERRORMESSAGE_OFFSET))(BF2D9C596B514F72);
		}
	};
}
