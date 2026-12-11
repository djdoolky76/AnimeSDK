#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6B9770)
#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xC6B9250)
#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xC6B98B0)
#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6B9930)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int NpcChangeClothes_PlayerDoReaction_TypeDefinitionIndex = 13792;

	class NpcChangeClothes_PlayerDoReaction : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* targetPlayerGuid; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* reactionId; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* duration; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
