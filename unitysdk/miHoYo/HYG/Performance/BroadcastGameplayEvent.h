#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_BROADCASTGAMEPLAYEVENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB100040)
#define MIHOYO_HYG_PERFORMANCE_BROADCASTGAMEPLAYEVENT_INVOKE_OFFSET UNITYSDK_OFFSET(0xB0FFCB0)
#define MIHOYO_HYG_PERFORMANCE_BROADCASTGAMEPLAYEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xB0FFFB0)
#define MIHOYO_HYG_PERFORMANCE_BROADCASTGAMEPLAYEVENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0FFFA0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int BroadcastGameplayEvent_TypeDefinitionIndex = 6342;

	class BroadcastGameplayEvent : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag eventTag; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* actorName; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BROADCASTGAMEPLAYEVENT__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BROADCASTGAMEPLAYEVENT_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BROADCASTGAMEPLAYEVENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BROADCASTGAMEPLAYEVENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
