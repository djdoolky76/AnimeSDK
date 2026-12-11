#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace ProtocolTestTool::HookSDK::Models { class CommandMessage; }
namespace ProtocolTestTool::HookSDK::Models { class PacketInfo; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Net::WebSockets { class ClientWebSocket; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_ADD_ONCOMMANDRECEIVED_OFFSET UNITYSDK_OFFSET(0x8B4E080)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_ADD_ONCONNECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x8B4E3F0)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_AUTORECONNECTASYNC_OFFSET UNITYSDK_OFFSET(0x8B4DEA0)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_CONNECTASYNC_OFFSET UNITYSDK_OFFSET(0x8B4E160)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_DISCONNECTASYNC_OFFSET UNITYSDK_OFFSET(0x8B4E2A0)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_GET_CLIENTID_OFFSET UNITYSDK_OFFSET(0x8B4E070)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_GET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0x8B4E460)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_HANDLEMESSAGE_OFFSET UNITYSDK_OFFSET(0x8B4D430)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_HEARTBEATLOOPASYNC_OFFSET UNITYSDK_OFFSET(0x8B4DA90)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_RECEIVELOOPASYNC_OFFSET UNITYSDK_OFFSET(0x8B4DBE0)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_REMOVE_ONCOMMANDRECEIVED_OFFSET UNITYSDK_OFFSET(0x8B4E0F0)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_REMOVE_ONCONNECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x8B4E000)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_SENDMESSAGEASYNC_OFFSET UNITYSDK_OFFSET(0x8B4DD40)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_TRYPATCHDELAYFIELDS_OFFSET UNITYSDK_OFFSET(0x8B4D720)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_UPLOADPACKET_OFFSET UNITYSDK_OFFSET(0x8B4D970)
#define PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__CTOR_OFFSET UNITYSDK_OFFSET(0x8B4D940)

namespace ProtocolTestTool::HookSDK
{
	inline static constexpr unsigned int TestServerClient_TypeDefinitionIndex = 20537;

	class TestServerClient : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* OnConnectionChanged; // 0x10
		::System::Threading::CancellationTokenSource* _cts; // 0x18
		::System::String* _serverUrl; // 0x20
		::System::Net::WebSockets::ClientWebSocket* _webSocket; // 0x28
		::System::String* _clientId; // 0x30
		::System::Action_1<::ProtocolTestTool::HookSDK::Models::CommandMessage*>* OnCommandReceived; // 0x38
		::System::Boolean _isConnecting; // 0x40
		::System::Byte _padding0[0x7];
		::System::DateTime _lastHeartbeat; // 0x48

		::System::Void _ctor(::System::String* A4A75F2302AC1537, ::System::String* EB244BDACC1AAAF7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT__CTOR_OFFSET))(this, A4A75F2302AC1537, EB244BDACC1AAAF7);
		}

		::System::Void HandleMessage(::System::String* A218E90267692F4A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_HANDLEMESSAGE_OFFSET))(this, A218E90267692F4A);
		}

		::System::Void UploadPacket(::ProtocolTestTool::HookSDK::Models::PacketInfo* B71B8E9CFED4AEFD)
		{
			return ((::System::Void(*)(::PVOID, ::ProtocolTestTool::HookSDK::Models::PacketInfo*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_UPLOADPACKET_OFFSET))(this, B71B8E9CFED4AEFD);
		}

		::System::Threading::Tasks::Task* HeartbeatLoopAsync()
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_HEARTBEATLOOPASYNC_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* ReceiveLoopAsync()
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_RECEIVELOOPASYNC_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* SendMessageAsync(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_SENDMESSAGEASYNC_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Threading::Tasks::Task* AutoReconnectAsync()
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_AUTORECONNECTASYNC_OFFSET))(this);
		}

		::System::Void remove_OnConnectionChanged(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_REMOVE_ONCONNECTIONCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ClientId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_GET_CLIENTID_OFFSET))(this);
		}

		::System::Void add_OnCommandReceived(::System::Action_1<::ProtocolTestTool::HookSDK::Models::CommandMessage*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ProtocolTestTool::HookSDK::Models::CommandMessage*>*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_ADD_ONCOMMANDRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_OnCommandReceived(::System::Action_1<::ProtocolTestTool::HookSDK::Models::CommandMessage*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::ProtocolTestTool::HookSDK::Models::CommandMessage*>*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_REMOVE_ONCOMMANDRECEIVED_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void TryPatchDelayFields(::ProtocolTestTool::HookSDK::Models::CommandMessage* A1EA4D8F84478ED1, ::System::String* A218E90267692F4A)
		{
			return ((::System::Void(*)(::ProtocolTestTool::HookSDK::Models::CommandMessage*, ::System::String*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_TRYPATCHDELAYFIELDS_OFFSET))(A1EA4D8F84478ED1, A218E90267692F4A);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* ConnectAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_CONNECTASYNC_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* DisconnectAsync()
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_DISCONNECTASYNC_OFFSET))(this);
		}

		::System::Void add_OnConnectionChanged(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_ADD_ONCONNECTIONCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsConnected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_TESTSERVERCLIENT_GET_ISCONNECTED_OFFSET))(this);
		}
	};
}
