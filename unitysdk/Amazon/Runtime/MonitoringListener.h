#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace System { class String; }
namespace System::Net::Sockets { class UdpClient; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_RUNTIME_MONITORINGLISTENER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD5FDE60)
#define AMAZON_RUNTIME_MONITORINGLISTENER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5FDE10)
#define AMAZON_RUNTIME_MONITORINGLISTENER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD5FDEB0)
#define AMAZON_RUNTIME_MONITORINGLISTENER_POSTMESSAGESOVERUDPASYNC_OFFSET UNITYSDK_OFFSET(0xD5FDB00)
#define AMAZON_RUNTIME_MONITORINGLISTENER_POSTMESSAGESOVERUDP_OFFSET UNITYSDK_OFFSET(0xD5FDE00)
#define AMAZON_RUNTIME_MONITORINGLISTENER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5FDBD0)
#define AMAZON_RUNTIME_MONITORINGLISTENER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5FDC20)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int MonitoringListener_TypeDefinitionIndex = 41318;

	class MonitoringListener : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::MonitoringListener** StaticGet_csmMonitoringListenerInstance()
		{
			return (::Amazon::Runtime::MonitoringListener**)Il2CppClass::FromTypeDefinitionIndex(MonitoringListener_TypeDefinitionIndex)->GetStaticField(0x2A48, 2);
		}
		::Amazon::Runtime::Internal::Util::Logger* logger; // 0x10
		::System::String* _host; // 0x18
		::System::Net::Sockets::UdpClient* _udpClient; // 0x20
		::System::Int32 _port; // 0x28
		::System::Boolean _disposed; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_MONITORINGLISTENER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_MONITORINGLISTENER__CTOR_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* PostMessagesOverUDPAsync(::System::String* A936280392CF0003)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_MONITORINGLISTENER_POSTMESSAGESOVERUDPASYNC_OFFSET))(this, A936280392CF0003);
		}

		::System::Void PostMessagesOverUDP(::System::String* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_MONITORINGLISTENER_POSTMESSAGESOVERUDP_OFFSET))(this, A936280392CF0003);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_MONITORINGLISTENER_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_MONITORINGLISTENER_DISPOSE_1_OFFSET))(this);
		}

		static ::Amazon::Runtime::MonitoringListener* get_Instance()
		{
			return ((::Amazon::Runtime::MonitoringListener*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_MONITORINGLISTENER_GET_INSTANCE_OFFSET))();
		}
	};
}
