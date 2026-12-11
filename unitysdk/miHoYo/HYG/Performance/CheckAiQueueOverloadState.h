#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AiQueueGameplayType.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEOVERLOADSTATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD707D0)
#define MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEOVERLOADSTATE_INVOKE_OFFSET UNITYSDK_OFFSET(0xBD708E0)
#define MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEOVERLOADSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD70750)
#define MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEOVERLOADSTATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD70B70)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CheckAiQueueOverloadState_TypeDefinitionIndex = 10672;

	class CheckAiQueueOverloadState : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::Proto::AiQueueGameplayType gameplayType; // 0x20
		::System::Boolean checkBothCoffeeQueues; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEOVERLOADSTATE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEOVERLOADSTATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEOVERLOADSTATE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEOVERLOADSTATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
