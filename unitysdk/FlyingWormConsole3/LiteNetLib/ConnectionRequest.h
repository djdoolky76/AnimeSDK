#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlyingWormConsole3/LiteNetLib/ConnectionRequestResult.h"
#include "unitysdk/System/Object.h"

namespace FlyingWormConsole3::LiteNetLib { class NetConnectRequestPacket; }
namespace FlyingWormConsole3::LiteNetLib { class NetManager; }
namespace FlyingWormConsole3::LiteNetLib { class NetPeer; }
namespace FlyingWormConsole3::LiteNetLib::Utils { class NetDataReader; }
namespace FlyingWormConsole3::LiteNetLib::Utils { class NetDataWriter; }
namespace System { class String; }
namespace System::Net { class IPEndPoint; }

#define FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_ACCEPTIFKEY_OFFSET UNITYSDK_OFFSET(0x847AD70)
#define FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_ACCEPT_OFFSET UNITYSDK_OFFSET(0x847ABD0)
#define FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_GET_RESULT_OFFSET UNITYSDK_OFFSET(0x847AFC0)
#define FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECTFORCE_1_OFFSET UNITYSDK_OFFSET(0x847AD20)
#define FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECTFORCE_2_OFFSET UNITYSDK_OFFSET(0x847AFD0)
#define FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECTFORCE_3_OFFSET UNITYSDK_OFFSET(0x847B030)
#define FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECTFORCE_OFFSET UNITYSDK_OFFSET(0x847AB10)
#define FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECT_1_OFFSET UNITYSDK_OFFSET(0x847ACD0)
#define FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECT_2_OFFSET UNITYSDK_OFFSET(0x847B080)
#define FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECT_3_OFFSET UNITYSDK_OFFSET(0x847B0E0)
#define FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECT_4_OFFSET UNITYSDK_OFFSET(0x847AB70)
#define FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECT_OFFSET UNITYSDK_OFFSET(0x847AC50)
#define FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_SET_RESULT_OFFSET UNITYSDK_OFFSET(0x847AB00)
#define FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_TRYACTIVATE_OFFSET UNITYSDK_OFFSET(0x847AC20)
#define FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_UPDATEREQUEST_OFFSET UNITYSDK_OFFSET(0x847ACA0)
#define FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0x847AC30)

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int ConnectionRequest_TypeDefinitionIndex = 46563;

	class ConnectionRequest : public ::System::Object
	{
	public:
		::System::Net::IPEndPoint* RemoteEndPoint; // 0x10
		::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader* Data; // 0x18
		::FlyingWormConsole3::LiteNetLib::NetManager* _listener; // 0x20
		::FlyingWormConsole3::LiteNetLib::ConnectionRequestResult _Result_k__BackingField; // 0x28
		::System::Int32 _used; // 0x2C
		::System::Int64 ConnectionTime; // 0x30
		::System::Byte ConnectionNumber; // 0x38

		::System::Void _ctor(::System::Int64 A442573F5A7D3D99, ::System::Byte A0B66A3D32464898, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader* E12C5CF7BAAFB9B1, ::System::Net::IPEndPoint* AABE2BB0F0155BBA, ::FlyingWormConsole3::LiteNetLib::NetManager* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Byte, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataReader*, ::System::Net::IPEndPoint*, ::FlyingWormConsole3::LiteNetLib::NetManager*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST__CTOR_OFFSET))(this, A442573F5A7D3D99, A0B66A3D32464898, E12C5CF7BAAFB9B1, AABE2BB0F0155BBA, FB271D0D56DBF84B);
		}

		::System::Void set_Result(::FlyingWormConsole3::LiteNetLib::ConnectionRequestResult E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::ConnectionRequestResult))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_SET_RESULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RejectForce(::Il2CppArray<::System::Byte>* E1D120870C336B15)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECTFORCE_OFFSET))(this, E1D120870C336B15);
		}

		::FlyingWormConsole3::LiteNetLib::NetPeer* Accept()
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetPeer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_ACCEPT_OFFSET))(this);
		}

		::System::Void Reject(::Il2CppArray<::System::Byte>* E1D120870C336B15, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECT_OFFSET))(this, E1D120870C336B15, BE821AEA28752116, A766843D968F3F74);
		}

		::System::Void UpdateRequest(::FlyingWormConsole3::LiteNetLib::NetConnectRequestPacket* E1884B58CF300044)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::NetConnectRequestPacket*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_UPDATEREQUEST_OFFSET))(this, E1884B58CF300044);
		}

		::System::Void Reject_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECT_1_OFFSET))(this);
		}

		::System::Void RejectForce_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECTFORCE_1_OFFSET))(this);
		}

		::FlyingWormConsole3::LiteNetLib::NetPeer* AcceptIfKey(::System::String* A4976DFCF4542F84)
		{
			return ((::FlyingWormConsole3::LiteNetLib::NetPeer*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_ACCEPTIFKEY_OFFSET))(this, A4976DFCF4542F84);
		}

		::FlyingWormConsole3::LiteNetLib::ConnectionRequestResult get_Result()
		{
			return ((::FlyingWormConsole3::LiteNetLib::ConnectionRequestResult(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_GET_RESULT_OFFSET))(this);
		}

		::System::Boolean TryActivate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_TRYACTIVATE_OFFSET))(this);
		}

		::System::Void RejectForce_2(::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* E1D120870C336B15)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECTFORCE_2_OFFSET))(this, E1D120870C336B15);
		}

		::System::Void RejectForce_3(::Il2CppArray<::System::Byte>* E1D120870C336B15, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECTFORCE_3_OFFSET))(this, E1D120870C336B15, BE821AEA28752116, A766843D968F3F74);
		}

		::System::Void Reject_2(::Il2CppArray<::System::Byte>* E1D120870C336B15)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECT_2_OFFSET))(this, E1D120870C336B15);
		}

		::System::Void Reject_3(::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter* E1D120870C336B15)
		{
			return ((::System::Void(*)(::PVOID, ::FlyingWormConsole3::LiteNetLib::Utils::NetDataWriter*))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECT_3_OFFSET))(this, E1D120870C336B15);
		}

		::System::Void Reject_4(::Il2CppArray<::System::Byte>* E1D120870C336B15, ::System::Int32 BE821AEA28752116, ::System::Int32 A766843D968F3F74, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FLYINGWORMCONSOLE3_LITENETLIB_CONNECTIONREQUEST_REJECT_4_OFFSET))(this, E1D120870C336B15, BE821AEA28752116, A766843D968F3F74, AA42E5E4C6D1A694);
		}
	};
}
