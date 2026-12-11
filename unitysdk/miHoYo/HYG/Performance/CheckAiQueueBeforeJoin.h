#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AiQueueGameplayType.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/miHoYo/HYG/TargetSceneActivityId.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEBEFOREJOIN_GETEFFECTIVEMATCHPOOLACTIVITYID_OFFSET UNITYSDK_OFFSET(0xBBCAF90)
#define MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEBEFOREJOIN_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBCAC10)
#define MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEBEFOREJOIN_INVOKE_OFFSET UNITYSDK_OFFSET(0xBBCAD30)
#define MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEBEFOREJOIN__CTOR_OFFSET UNITYSDK_OFFSET(0xBBCB050)
#define MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEBEFOREJOIN___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBCB040)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CheckAiQueueBeforeJoin_TypeDefinitionIndex = 10259;

	class CheckAiQueueBeforeJoin : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::Proto::AiQueueGameplayType gameplayType; // 0x20
		::miHoYo::HYG::TargetSceneActivityId currentMatchPoolActivityId; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEBEFOREJOIN__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEBEFOREJOIN_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEBEFOREJOIN_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::miHoYo::HYG::TargetSceneActivityId GetEffectiveMatchPoolActivityId()
		{
			return ((::miHoYo::HYG::TargetSceneActivityId(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEBEFOREJOIN_GETEFFECTIVEMATCHPOOLACTIVITYID_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHECKAIQUEUEBEFOREJOIN___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
