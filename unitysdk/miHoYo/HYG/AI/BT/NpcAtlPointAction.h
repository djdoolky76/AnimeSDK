#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_NPCATLPOINTACTION_GET_PORTLABEL_OFFSET UNITYSDK_OFFSET(0xB77B840)
#define MIHOYO_HYG_AI_BT_NPCATLPOINTACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB77B6E0)
#define MIHOYO_HYG_AI_BT_NPCATLPOINTACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xB77B800)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int NpcAtlPointAction_TypeDefinitionIndex = 8721;

	class NpcAtlPointAction : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* weight; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCATLPOINTACTION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCATLPOINTACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_PortLabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCATLPOINTACTION_GET_PORTLABEL_OFFSET))(this);
		}
	};
}
