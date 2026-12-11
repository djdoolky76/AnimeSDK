#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class E34A69A088F0FC5A;
class F0DEC767047ED33D;
namespace ProtocolTestTool::HookSDK { class MockEngine; }
namespace ProtocolTestTool::HookSDK { class PacketInterceptor; }
namespace ProtocolTestTool::HookSDK { class TestServerClient; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_CLEARALLMOCKS_OFFSET UNITYSDK_OFFSET(0xBB7A1D0)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_DISABLE_OFFSET UNITYSDK_OFFSET(0xBB7AE60)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_ENABLE_OFFSET UNITYSDK_OFFSET(0xBB7A370)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_GETMOCKSTATISTICS_OFFSET UNITYSDK_OFFSET(0xBB7A860)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_GETSTATUSINFO_OFFSET UNITYSDK_OFFSET(0xBB798D0)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xBB7A280)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_GET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0xBB79D30)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xBB79CD0)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xBB79D70)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_INITIALIZEASYNC_OFFSET UNITYSDK_OFFSET(0xBB7AB60)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_ISHOOKVALID_OFFSET UNITYSDK_OFFSET(0xBB7B260)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0xBB7B1B0)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_ONCONNECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0xBB79D80)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBB7A690)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_ONPACKETSEND_OFFSET UNITYSDK_OFFSET(0xBB7A040)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_RECONNECTASYNC_OFFSET UNITYSDK_OFFSET(0xBB7A530)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_REHOOK_OFFSET UNITYSDK_OFFSET(0xBB79F10)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_SET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xBB7A100)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_TRYHANDLESENDDELAY_OFFSET UNITYSDK_OFFSET(0xBB7ACB0)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_UPDATECLIENT_OFFSET UNITYSDK_OFFSET(0xBB7B010)
#define PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xBB7B190)

namespace ProtocolTestTool::HookSDK
{
	inline static constexpr unsigned int HookSDKManager_TypeDefinitionIndex = 10093;

	class HookSDKManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::ProtocolTestTool::HookSDK::HookSDKManager** StaticGet__instance()
		{
			return (::ProtocolTestTool::HookSDK::HookSDKManager**)Il2CppClass::FromTypeDefinitionIndex(HookSDKManager_TypeDefinitionIndex)->GetStaticField(0xCF30, 2);
		}
		::ProtocolTestTool::HookSDK::PacketInterceptor* _packetInterceptor; // 0x20
		::ProtocolTestTool::HookSDK::TestServerClient* _testServerClient; // 0x28
		::ProtocolTestTool::HookSDK::MockEngine* _mockEngine; // 0x30
		::System::Boolean _isInitialized; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER__CTOR_OFFSET))(this);
		}

		::System::String* GetStatusInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_GETSTATUSINFO_OFFSET))(this);
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_GET_ISINITIALIZED_OFFSET))(this);
		}

		::System::Void OnConnectionChanged(::System::Boolean F4EFF559300E2B12)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_ONCONNECTIONCHANGED_OFFSET))(this, F4EFF559300E2B12);
		}

		::System::Void OnPacketSend(::F0DEC767047ED33D* B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID, ::F0DEC767047ED33D*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_ONPACKETSEND_OFFSET))(this, B6CE35BBFE411141);
		}

		::System::Void set_IsEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_SET_ISENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearAllMocks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_CLEARALLMOCKS_OFFSET))(this);
		}

		static ::ProtocolTestTool::HookSDK::HookSDKManager* get_Instance()
		{
			return ((::ProtocolTestTool::HookSDK::HookSDKManager*(*)())((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_GET_INSTANCE_OFFSET))();
		}

		::System::Void Enable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_ENABLE_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* ReconnectAsync()
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_RECONNECTASYNC_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_ONDESTROY_OFFSET))(this);
		}

		::System::String* GetMockStatistics()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_GETMOCKSTATISTICS_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* InitializeAsync(::E34A69A088F0FC5A* ACE3B1C6EE7AA0DB)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID, ::E34A69A088F0FC5A*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_INITIALIZEASYNC_OFFSET))(this, ACE3B1C6EE7AA0DB);
		}

		::System::Boolean TryHandleSendDelay(::F0DEC767047ED33D* B6CE35BBFE411141, ::System::Func_1<::System::Boolean>* E1BE7AB76D7B9891)
		{
			return ((::System::Boolean(*)(::PVOID, ::F0DEC767047ED33D*, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_TRYHANDLESENDDELAY_OFFSET))(this, B6CE35BBFE411141, E1BE7AB76D7B9891);
		}

		::System::Boolean get_IsEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_GET_ISENABLED_OFFSET))(this);
		}

		::System::Void Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_DISABLE_OFFSET))(this);
		}

		::System::Void UpdateClient(::E34A69A088F0FC5A* BBEC68D804580E1E)
		{
			return ((::System::Void(*)(::PVOID, ::E34A69A088F0FC5A*))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_UPDATECLIENT_OFFSET))(this, BBEC68D804580E1E);
		}

		::System::Boolean get_IsConnected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_GET_ISCONNECTED_OFFSET))(this);
		}

		::System::Void ReHook()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_REHOOK_OFFSET))(this);
		}

		::System::Void OnApplicationQuit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_ONAPPLICATIONQUIT_OFFSET))(this);
		}

		::System::Boolean IsHookValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOCOLTESTTOOL_HOOKSDK_HOOKSDKMANAGER_ISHOOKVALID_OFFSET))(this);
		}
	};
}
