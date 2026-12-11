#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/LocalAddrType.h"
#include "unitysdk/System/Net/Sockets/AddressFamily.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Net { class IPAddress; }
namespace System::Net { class IPEndPoint; }

#define FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS_GETLOCALIPLIST_1_OFFSET UNITYSDK_OFFSET(0x8396E70)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS_GETLOCALIPLIST_OFFSET UNITYSDK_OFFSET(0x8396DA0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS_GETLOCALIP_OFFSET UNITYSDK_OFFSET(0x83976A0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS_MAKEENDPOINT_OFFSET UNITYSDK_OFFSET(0x8397F70)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS_PRINTINTERFACEINFOS_OFFSET UNITYSDK_OFFSET(0x8397B30)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS_RELATIVESEQUENCENUMBER_OFFSET UNITYSDK_OFFSET(0x838E9F0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS_RESOLVEADDRESS_1_OFFSET UNITYSDK_OFFSET(0x8397AA0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS_RESOLVEADDRESS_OFFSET UNITYSDK_OFFSET(0x83978B0)
#define FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x8397FF0)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NetUtils_TypeDefinitionIndex = 45905;

	class NetUtils : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_IpList()
		{
			return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NetUtils_TypeDefinitionIndex)->GetStaticField(0x4540, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS__CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::String*>* GetLocalIpList(::FlyingWormConsole3::LiteNetLib::LocalAddrType EC8476CC32E12EB3)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::FlyingWormConsole3::LiteNetLib::LocalAddrType))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS_GETLOCALIPLIST_OFFSET))(EC8476CC32E12EB3);
		}

		static ::System::String* GetLocalIp(::FlyingWormConsole3::LiteNetLib::LocalAddrType EC8476CC32E12EB3)
		{
			return ((::System::String*(*)(::FlyingWormConsole3::LiteNetLib::LocalAddrType))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS_GETLOCALIP_OFFSET))(EC8476CC32E12EB3);
		}

		static ::System::Int32 RelativeSequenceNumber(::System::Int32 AE15C5AA9A92795E, ::System::Int32 F42BD22B439C9AB7)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS_RELATIVESEQUENCENUMBER_OFFSET))(AE15C5AA9A92795E, F42BD22B439C9AB7);
		}

		static ::System::Net::IPAddress* ResolveAddress(::System::String* A8323C3F85CE6896)
		{
			return ((::System::Net::IPAddress*(*)(::System::String*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS_RESOLVEADDRESS_OFFSET))(A8323C3F85CE6896);
		}

		static ::System::Net::IPAddress* ResolveAddress_1(::System::String* A8323C3F85CE6896, ::System::Net::Sockets::AddressFamily F307D717FB7F1EF5)
		{
			return ((::System::Net::IPAddress*(*)(::System::String*, ::System::Net::Sockets::AddressFamily))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS_RESOLVEADDRESS_1_OFFSET))(A8323C3F85CE6896, F307D717FB7F1EF5);
		}

		static ::System::Void PrintInterfaceInfos()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS_PRINTINTERFACEINFOS_OFFSET))();
		}

		static ::System::Net::IPEndPoint* MakeEndPoint(::System::String* A8323C3F85CE6896, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::Net::IPEndPoint*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS_MAKEENDPOINT_OFFSET))(A8323C3F85CE6896, A8E875D4327C2026);
		}

		static ::System::Void GetLocalIpList_1(::System::Collections::Generic::IList_1<::System::String*>* B4AE561A9486BB5F, ::FlyingWormConsole3::LiteNetLib::LocalAddrType EC8476CC32E12EB3)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::String*>*, ::FlyingWormConsole3::LiteNetLib::LocalAddrType))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_NETUTILS_GETLOCALIPLIST_1_OFFSET))(B4AE561A9486BB5F, EC8476CC32E12EB3);
		}
	};
}
