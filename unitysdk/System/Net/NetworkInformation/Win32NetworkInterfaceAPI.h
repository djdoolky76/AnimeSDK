#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/NetworkInformation/NetworkInterfaceFactory.h"
#include "unitysdk/System/Net/NetworkInformation/Win32_IP_ADAPTER_ADDRESSES.h"

namespace System::Net::NetworkInformation { class NetworkInterface; }

#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACEAPI_GETADAPTERSADDRESSES_1_OFFSET UNITYSDK_OFFSET(0x149EC890)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACEAPI_GETADAPTERSADDRESSES_OFFSET UNITYSDK_OFFSET(0x149EC4F0)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACEAPI_GETALLNETWORKINTERFACES_OFFSET UNITYSDK_OFFSET(0x149EC970)
#define SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACEAPI__CTOR_OFFSET UNITYSDK_OFFSET(0x149ECE40)

namespace System::Net::NetworkInformation
{
	inline static constexpr unsigned int Win32NetworkInterfaceAPI_TypeDefinitionIndex = 49798;

	class Win32NetworkInterfaceAPI : public ::System::Net::NetworkInformation::NetworkInterfaceFactory
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACEAPI__CTOR_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Net::NetworkInformation::Win32_IP_ADAPTER_ADDRESSES>* GetAdaptersAddresses()
		{
			return ((::Il2CppArray<::System::Net::NetworkInformation::Win32_IP_ADAPTER_ADDRESSES>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACEAPI_GETADAPTERSADDRESSES_OFFSET))();
		}

		static ::System::Int32 GetAdaptersAddresses_1(::System::UInt32 A58DA45D038F01F4, ::System::UInt32 A7D557BFE69CBB13, ::System::IntPtr A5B332D8196ADBDE, ::System::IntPtr B3024CD6CFE45067, ::System::Int32& F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::System::UInt32, ::System::UInt32, ::System::IntPtr, ::System::IntPtr, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACEAPI_GETADAPTERSADDRESSES_1_OFFSET))(A58DA45D038F01F4, A7D557BFE69CBB13, A5B332D8196ADBDE, B3024CD6CFE45067, F0C4195D45FF4AC5);
		}

		::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>* GetAllNetworkInterfaces()
		{
			return ((::Il2CppArray<::System::Net::NetworkInformation::NetworkInterface*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETWORKINFORMATION_WIN32NETWORKINTERFACEAPI_GETALLNETWORKINTERFACES_OFFSET))(this);
		}
	};
}
