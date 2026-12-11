#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Kcp/KcpClientInitParams.h"
#include "unitysdk/Kcp/KcpEvent.h"
#include "unitysdk/Kcp/NativeKcpAddress.h"

#define KCP_KCPNATIVE_KCP_CLIENT_CONNECT_OFFSET UNITYSDK_OFFSET(0xA751930)
#define KCP_KCPNATIVE_KCP_CLIENT_CREATE_OFFSET UNITYSDK_OFFSET(0xA751120)
#define KCP_KCPNATIVE_KCP_CLIENT_DESTROY_OFFSET UNITYSDK_OFFSET(0xA7518B0)
#define KCP_KCPNATIVE_KCP_CLIENT_DISCONNECT_OFFSET UNITYSDK_OFFSET(0xA751530)
#define KCP_KCPNATIVE_KCP_CLIENT_GET_PACKET_LOSS_OFFSET UNITYSDK_OFFSET(0xA751220)
#define KCP_KCPNATIVE_KCP_CLIENT_GET_PEER_CONGESTION_OFFSET UNITYSDK_OFFSET(0xA7510A0)
#define KCP_KCPNATIVE_KCP_CLIENT_GET_RTT_OFFSET UNITYSDK_OFFSET(0xA751830)
#define KCP_KCPNATIVE_KCP_CLIENT_GET_RX_BANDWIDTH_OFFSET UNITYSDK_OFFSET(0xA7517B0)
#define KCP_KCPNATIVE_KCP_CLIENT_GET_TX_BANDWIDTH_OFFSET UNITYSDK_OFFSET(0xA751020)
#define KCP_KCPNATIVE_KCP_CLIENT_GET_WAITSND_OFFSET UNITYSDK_OFFSET(0xA7515B0)
#define KCP_KCPNATIVE_KCP_CLIENT_NETWORK_THREAD_OFFSET UNITYSDK_OFFSET(0xA7513B0)
#define KCP_KCPNATIVE_KCP_CLIENT_RECONNECT_OFFSET UNITYSDK_OFFSET(0xA7511A0)
#define KCP_KCPNATIVE_KCP_CLIENT_SEND_PACKET_OFFSET UNITYSDK_OFFSET(0xA7512B0)
#define KCP_KCPNATIVE_KCP_CLIENT_SET_LOG_MASK_OFFSET UNITYSDK_OFFSET(0xA751330)
#define KCP_KCPNATIVE_KCP_CLIENT_TRY_DEQUE_EVENT_OFFSET UNITYSDK_OFFSET(0xA751430)
#define KCP_KCPNATIVE_KCP_PACKET_CREATE_1_OFFSET UNITYSDK_OFFSET(0xA751730)
#define KCP_KCPNATIVE_KCP_PACKET_CREATE_OFFSET UNITYSDK_OFFSET(0xA7514B0)
#define KCP_KCPNATIVE_KCP_PACKET_DESTROY_OFFSET UNITYSDK_OFFSET(0xA7516B0)
#define KCP_KCPNATIVE_KCP_SET_LOG_CALLBACK_OFFSET UNITYSDK_OFFSET(0xA751630)
#define KCP_KCPNATIVE__CTOR_OFFSET UNITYSDK_OFFSET(0xA7512A0)

namespace Kcp
{
	inline static constexpr unsigned int KcpNative_TypeDefinitionIndex = 2882;

	class KcpNative : public ::System::Object
	{
	public:
		// static const ::System::String* LIB; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE__CTOR_OFFSET))(this);
		}

		static ::System::Int32 kcp_client_get_tx_bandwidth(::System::IntPtr A2499BF8F3A25F4B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_CLIENT_GET_TX_BANDWIDTH_OFFSET))(A2499BF8F3A25F4B);
		}

		static ::System::Int32 kcp_client_get_peer_congestion(::System::IntPtr A2499BF8F3A25F4B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_CLIENT_GET_PEER_CONGESTION_OFFSET))(A2499BF8F3A25F4B);
		}

		static ::System::IntPtr kcp_client_create(::Kcp::KcpClientInitParams& BDB1B0C2BB1F3569)
		{
			return ((::System::IntPtr(*)(::Kcp::KcpClientInitParams&))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_CLIENT_CREATE_OFFSET))(BDB1B0C2BB1F3569);
		}

		static ::System::Int32 kcp_client_reconnect(::System::IntPtr A2499BF8F3A25F4B, ::System::UInt32 A4C19CAA06F8B520, ::System::UInt32 AB86B43DFE29D347)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_CLIENT_RECONNECT_OFFSET))(A2499BF8F3A25F4B, A4C19CAA06F8B520, AB86B43DFE29D347);
		}

		static ::System::Int32 kcp_client_get_packet_loss(::System::IntPtr A2499BF8F3A25F4B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_CLIENT_GET_PACKET_LOSS_OFFSET))(A2499BF8F3A25F4B);
		}

		static ::System::Int32 kcp_client_send_packet(::System::IntPtr A2499BF8F3A25F4B, ::PVOID B6CE35BBFE411141)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::PVOID))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_CLIENT_SEND_PACKET_OFFSET))(A2499BF8F3A25F4B, B6CE35BBFE411141);
		}

		static ::System::Void kcp_client_set_log_mask(::System::IntPtr A2499BF8F3A25F4B, ::System::Int32 F89835D603EA1557)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_CLIENT_SET_LOG_MASK_OFFSET))(A2499BF8F3A25F4B, F89835D603EA1557);
		}

		static ::System::Int32 kcp_client_network_thread(::System::IntPtr A2499BF8F3A25F4B, ::System::Int32 E8791FBA7840283B)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_CLIENT_NETWORK_THREAD_OFFSET))(A2499BF8F3A25F4B, E8791FBA7840283B);
		}

		static ::System::Int32 kcp_client_try_deque_event(::System::IntPtr A2499BF8F3A25F4B, ::Kcp::KcpEvent& E69733F733EB6B08)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::Kcp::KcpEvent&))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_CLIENT_TRY_DEQUE_EVENT_OFFSET))(A2499BF8F3A25F4B, E69733F733EB6B08);
		}

		static ::PVOID kcp_packet_create(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 E79DE4D13BA0C0E0)
		{
			return ((::PVOID(*)(::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_PACKET_CREATE_OFFSET))(AB86B43DFE29D347, E79DE4D13BA0C0E0);
		}

		static ::System::Void kcp_client_disconnect(::System::IntPtr A2499BF8F3A25F4B, ::System::UInt32 A4C19CAA06F8B520, ::System::UInt32 AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_CLIENT_DISCONNECT_OFFSET))(A2499BF8F3A25F4B, A4C19CAA06F8B520, AB86B43DFE29D347);
		}

		static ::System::Int32 kcp_client_get_waitsnd(::System::IntPtr A2499BF8F3A25F4B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_CLIENT_GET_WAITSND_OFFSET))(A2499BF8F3A25F4B);
		}

		static ::System::Void kcp_set_log_callback(::System::IntPtr BACB30801DC3F224)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_SET_LOG_CALLBACK_OFFSET))(BACB30801DC3F224);
		}

		static ::System::Void kcp_packet_destroy(::PVOID B6CE35BBFE411141)
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_PACKET_DESTROY_OFFSET))(B6CE35BBFE411141);
		}

		static ::PVOID kcp_packet_create_1(::PVOID AB86B43DFE29D347, ::System::Int32 E79DE4D13BA0C0E0)
		{
			return ((::PVOID(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_PACKET_CREATE_1_OFFSET))(AB86B43DFE29D347, E79DE4D13BA0C0E0);
		}

		static ::System::Int32 kcp_client_get_rx_bandwidth(::System::IntPtr A2499BF8F3A25F4B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_CLIENT_GET_RX_BANDWIDTH_OFFSET))(A2499BF8F3A25F4B);
		}

		static ::System::Int32 kcp_client_get_rtt(::System::IntPtr A2499BF8F3A25F4B)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_CLIENT_GET_RTT_OFFSET))(A2499BF8F3A25F4B);
		}

		static ::System::Void kcp_client_destroy(::System::IntPtr A2499BF8F3A25F4B)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_CLIENT_DESTROY_OFFSET))(A2499BF8F3A25F4B);
		}

		static ::System::Int32 kcp_client_connect(::System::IntPtr A2499BF8F3A25F4B, ::Kcp::NativeKcpAddress& EB1C54802FD3D52D, ::System::UInt32 A4C19CAA06F8B520, ::System::UInt32 AB86B43DFE29D347)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::Kcp::NativeKcpAddress&, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + KCP_KCPNATIVE_KCP_CLIENT_CONNECT_OFFSET))(A2499BF8F3A25F4B, EB1C54802FD3D52D, A4C19CAA06F8B520, AB86B43DFE29D347);
		}
	};
}
