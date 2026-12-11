#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::AI { class NpcSpecialTopicNpcConfig; }

#define MIHOYO_HYG_AI_NPCSPECIALTOPICGROUP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC111560)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xC1114E0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSpecialTopicGroup_TypeDefinitionIndex = 11590;

	class NpcSpecialTopicGroup : public ::System::Object
	{
	public:
		::System::Int32 topicCount; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::AI::NpcSpecialTopicNpcConfig*>* npcs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICGROUP__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICGROUP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
