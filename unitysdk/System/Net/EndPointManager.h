#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class Hashtable; }
namespace System::Net { class EndPointListener; }
namespace System::Net { class HttpListener; }
namespace System::Net { class IPEndPoint; }

#define SYSTEM_NET_ENDPOINTMANAGER_ADDLISTENER_OFFSET UNITYSDK_OFFSET(0x14AE1720)
#define SYSTEM_NET_ENDPOINTMANAGER_ADDPREFIXINTERNAL_OFFSET UNITYSDK_OFFSET(0x14AE0B00)
#define SYSTEM_NET_ENDPOINTMANAGER_ADDPREFIX_OFFSET UNITYSDK_OFFSET(0x14AE2180)
#define SYSTEM_NET_ENDPOINTMANAGER_GETEPLISTENER_OFFSET UNITYSDK_OFFSET(0x14AE0CF0)
#define SYSTEM_NET_ENDPOINTMANAGER_REMOVEENDPOINT_OFFSET UNITYSDK_OFFSET(0x14AE1F50)
#define SYSTEM_NET_ENDPOINTMANAGER_REMOVELISTENER_OFFSET UNITYSDK_OFFSET(0x14AE1250)
#define SYSTEM_NET_ENDPOINTMANAGER_REMOVEPREFIXINTERNAL_OFFSET UNITYSDK_OFFSET(0x14AE0980)
#define SYSTEM_NET_ENDPOINTMANAGER_REMOVEPREFIX_OFFSET UNITYSDK_OFFSET(0x14AE0870)
#define SYSTEM_NET_ENDPOINTMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AE11F0)

namespace System::Net
{
	inline static constexpr unsigned int EndPointManager_TypeDefinitionIndex = 50535;

	class EndPointManager : public ::System::Object
	{
	public:
		static ::System::Collections::Hashtable** StaticGet_ip_to_endpoints()
		{
			return (::System::Collections::Hashtable**)Il2CppClass::FromTypeDefinitionIndex(EndPointManager_TypeDefinitionIndex)->GetStaticField(0x27790, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Void RemovePrefix(::System::String* EBD30E67C619EA94, ::System::Net::HttpListener* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::System::String*, ::System::Net::HttpListener*))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTMANAGER_REMOVEPREFIX_OFFSET))(EBD30E67C619EA94, FB271D0D56DBF84B);
		}

		static ::System::Void AddPrefixInternal(::System::String* A1602CC9D020D358, ::System::Net::HttpListener* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::System::String*, ::System::Net::HttpListener*))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTMANAGER_ADDPREFIXINTERNAL_OFFSET))(A1602CC9D020D358, FB271D0D56DBF84B);
		}

		static ::System::Void RemoveListener(::System::Net::HttpListener* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::System::Net::HttpListener*))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTMANAGER_REMOVELISTENER_OFFSET))(FB271D0D56DBF84B);
		}

		static ::System::Void AddListener(::System::Net::HttpListener* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::System::Net::HttpListener*))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTMANAGER_ADDLISTENER_OFFSET))(FB271D0D56DBF84B);
		}

		static ::System::Void RemoveEndPoint(::System::Net::EndPointListener* ED289476A6FB7708, ::System::Net::IPEndPoint* BF6DECDAB457A9CC)
		{
			return ((::System::Void(*)(::System::Net::EndPointListener*, ::System::Net::IPEndPoint*))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTMANAGER_REMOVEENDPOINT_OFFSET))(ED289476A6FB7708, BF6DECDAB457A9CC);
		}

		static ::System::Void AddPrefix(::System::String* EBD30E67C619EA94, ::System::Net::HttpListener* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::System::String*, ::System::Net::HttpListener*))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTMANAGER_ADDPREFIX_OFFSET))(EBD30E67C619EA94, FB271D0D56DBF84B);
		}

		static ::System::Net::EndPointListener* GetEPListener(::System::String* A7E857C37D346160, ::System::Int32 A8E875D4327C2026, ::System::Net::HttpListener* FB271D0D56DBF84B, ::System::Boolean B4C59B08E0E781F2)
		{
			return ((::System::Net::EndPointListener*(*)(::System::String*, ::System::Int32, ::System::Net::HttpListener*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTMANAGER_GETEPLISTENER_OFFSET))(A7E857C37D346160, A8E875D4327C2026, FB271D0D56DBF84B, B4C59B08E0E781F2);
		}

		static ::System::Void RemovePrefixInternal(::System::String* EBD30E67C619EA94, ::System::Net::HttpListener* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::System::String*, ::System::Net::HttpListener*))((::PBYTE)hIl2Cpp + SYSTEM_NET_ENDPOINTMANAGER_REMOVEPREFIXINTERNAL_OFFSET))(EBD30E67C619EA94, FB271D0D56DBF84B);
		}
	};
}
