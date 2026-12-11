#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }
namespace miHoYo::HYG::Network { class NetManager; }

#define MIHOYO_HYG_NETWORK_NETPROCESSBASE_END_OFFSET UNITYSDK_OFFSET(0xC8A6210)
#define MIHOYO_HYG_NETWORK_NETPROCESSBASE_INIT_OFFSET UNITYSDK_OFFSET(0xC8A6010)
#define MIHOYO_HYG_NETWORK_NETPROCESSBASE_LOGERROR_OFFSET UNITYSDK_OFFSET(0xC8A5E20)
#define MIHOYO_HYG_NETWORK_NETPROCESSBASE_LOGWARNING_OFFSET UNITYSDK_OFFSET(0xC8A63B0)
#define MIHOYO_HYG_NETWORK_NETPROCESSBASE_LOG_OFFSET UNITYSDK_OFFSET(0xC8A62D0)
#define MIHOYO_HYG_NETWORK_NETPROCESSBASE_SETPARAMS_OFFSET UNITYSDK_OFFSET(0xC8A6170)
#define MIHOYO_HYG_NETWORK_NETPROCESSBASE_STARTPROCESS_OFFSET UNITYSDK_OFFSET(0xC8A6620)
#define MIHOYO_HYG_NETWORK_NETPROCESSBASE_STARTTIMER_OFFSET UNITYSDK_OFFSET(0xC8A6530)
#define MIHOYO_HYG_NETWORK_NETPROCESSBASE_START_OFFSET UNITYSDK_OFFSET(0xC8A5F00)
#define MIHOYO_HYG_NETWORK_NETPROCESSBASE_TIMEOUT_OFFSET UNITYSDK_OFFSET(0xC8A6490)
#define MIHOYO_HYG_NETWORK_NETPROCESSBASE_TIMER_OFFSET UNITYSDK_OFFSET(0xC8A60B0)
#define MIHOYO_HYG_NETWORK_NETPROCESSBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8A5E00)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetProcessBase_TypeDefinitionIndex = 14667;

	class NetProcessBase : public ::System::Object
	{
	public:
		::UnityEngine::Coroutine* _timerCoroutine; // 0x10
		::miHoYo::HYG::Network::NetManager* _manager; // 0x18
		::System::String* typeStr; // 0x20
		::System::Boolean needTimer; // 0x28
		::System::Byte _padding0[0x3];
		::System::Single timeOutTime; // 0x2C
		::System::UInt32 sequenceId; // 0x30
		::System::Byte _padding1[0x4];
		::System::Double timeOutClock; // 0x38

		::System::Void _ctor(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75, ::System::UInt32 A6C49571FE630BF1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETPROCESSBASE__CTOR_OFFSET))(this, E2A7541B53137C75, A6C49571FE630BF1);
		}

		::System::Void LogError(::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETPROCESSBASE_LOGERROR_OFFSET))(this, F07B6055D5A1CF3E);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETPROCESSBASE_START_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETPROCESSBASE_INIT_OFFSET))(this);
		}

		::System::Collections::IEnumerator* Timer()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETPROCESSBASE_TIMER_OFFSET))(this);
		}

		::System::Void SetParams(::Il2CppArray<::System::Object*>* E4D9DDA50B0E0A50)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETPROCESSBASE_SETPARAMS_OFFSET))(this, E4D9DDA50B0E0A50);
		}

		::System::Void End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETPROCESSBASE_END_OFFSET))(this);
		}

		::System::Void Log(::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETPROCESSBASE_LOG_OFFSET))(this, F07B6055D5A1CF3E);
		}

		::System::Void LogWarning(::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETPROCESSBASE_LOGWARNING_OFFSET))(this, F07B6055D5A1CF3E);
		}

		::System::Void TimeOut()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETPROCESSBASE_TIMEOUT_OFFSET))(this);
		}

		::System::Void StartTimer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETPROCESSBASE_STARTTIMER_OFFSET))(this);
		}

		::System::Collections::IEnumerator* StartProcess()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETPROCESSBASE_STARTPROCESS_OFFSET))(this);
		}
	};
}
