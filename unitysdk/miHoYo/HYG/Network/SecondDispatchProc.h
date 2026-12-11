#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Network/NetProcessBase.h"
#include "unitysdk/System/DateTime.h"

namespace Proto { class QueryCurrRegionHttpRsp; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG::Network { class NetManager; }
namespace miHoYo::HYG::Network { class ServerConfigAddress; }

#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_CONNECTREGIONDISPATCHSERVER_OFFSET UNITYSDK_OFFSET(0xA6ECA90)
#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_GETDATETIMEFROMTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xA6EAB20)
#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_HANDLEREGIONPCULIMIT_OFFSET UNITYSDK_OFFSET(0xA6EBC70)
#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0xA6EAA40)
#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_ONCONNECTREGIONDISPATCH_OFFSET UNITYSDK_OFFSET(0xA6EADF0)
#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA6EA9A0)
#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_PROCESS_OFFSET UNITYSDK_OFFSET(0xA6EAD00)
#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_RESOLVEFEEDBACKURLBYCHANNEL_OFFSET UNITYSDK_OFFSET(0xA6EBF80)
#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_SETGLOBALVAR_OFFSET UNITYSDK_OFFSET(0xA6EBA10)
#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_SETSERVERDISPATCHCONFIG_1_OFFSET UNITYSDK_OFFSET(0xA6ECCD0)
#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_SETSERVERDISPATCHCONFIG_OFFSET UNITYSDK_OFFSET(0xA6EC340)
#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_START_OFFSET UNITYSDK_OFFSET(0xA6ECB90)
#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC__CTOR_OFFSET UNITYSDK_OFFSET(0xA6ECE20)
#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC__HANDLEREGIONPCULIMIT_B__13_0_OFFSET UNITYSDK_OFFSET(0xA6EAAE0)
#define MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xA6ECE40)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int SecondDispatchProc_TypeDefinitionIndex = 25760;

	class SecondDispatchProc : public ::miHoYo::HYG::Network::NetProcessBase
	{
	public:
		// static const ::System::Single DISPATCH_CONNECT_TIMEOUT_SECOND; // 0x0
		// static const ::System::Int32 DISPATCH_REPEAT_TIME = 0x3; // 0x0
		// static const ::System::Int32 DISPATCH_ROUND_COUNT = 0x2; // 0x0
		// static const ::System::Single DISPATCH_REPEAT_DELAY; // 0x0
		::System::Boolean getSuccess; // 0x40
		::System::Boolean isLoginFlow; // 0x41

		::System::Void _ctor(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75, ::System::UInt32 AE26D563E3B1BDCE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC__CTOR_OFFSET))(this, E2A7541B53137C75, AE26D563E3B1BDCE);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean IsComplete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_ISCOMPLETE_OFFSET))(this);
		}

		::System::Void _HandleRegionPcuLimit_b__13_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC__HANDLEREGIONPCULIMIT_B__13_0_OFFSET))(this);
		}

		::System::DateTime GetDateTimeFromTimeStamp(::System::UInt32 E222FC30437B2E7A)
		{
			return ((::System::DateTime(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_GETDATETIMEFROMTIMESTAMP_OFFSET))(this, E222FC30437B2E7A);
		}

		::System::Collections::IEnumerator* Process()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_PROCESS_OFFSET))(this);
		}

		::System::Void OnConnectRegionDispatch(::System::String* BE8EE9CDCBF9FD1D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_ONCONNECTREGIONDISPATCH_OFFSET))(this, BE8EE9CDCBF9FD1D);
		}

		static ::System::String* ResolveFeedbackUrlByChannel(::System::String* BE82678A12DB65A7)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_RESOLVEFEEDBACKURLBYCHANNEL_OFFSET))(BE82678A12DB65A7);
		}

		::System::Void HandleRegionPcuLimit(::Proto::QueryCurrRegionHttpRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryCurrRegionHttpRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_HANDLEREGIONPCULIMIT_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Boolean SetServerDispatchConfig(::System::String* F075A9D09F2A2E6C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_SETSERVERDISPATCHCONFIG_OFFSET))(this, F075A9D09F2A2E6C);
		}

		::System::Collections::IEnumerator* ConnectRegionDispatchServer(::miHoYo::HYG::Network::ServerConfigAddress* A222199C001ABD4D)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::miHoYo::HYG::Network::ServerConfigAddress*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_CONNECTREGIONDISPATCHSERVER_OFFSET))(this, A222199C001ABD4D);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_START_OFFSET))(this);
		}

		::System::Boolean SetServerDispatchConfig_1(::Il2CppArray<::System::Byte>* E660328B60F6370A, ::Il2CppArray<::System::Byte>* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_SETSERVERDISPATCHCONFIG_1_OFFSET))(this, E660328B60F6370A, A4976DFCF4542F84);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void SetGlobalVar(::Proto::QueryCurrRegionHttpRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryCurrRegionHttpRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SECONDDISPATCHPROC_SETGLOBALVAR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
