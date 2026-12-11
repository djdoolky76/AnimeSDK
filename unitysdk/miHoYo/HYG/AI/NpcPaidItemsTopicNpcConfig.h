#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class NpcPaidItemsTopicEntry; }

#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICNPCCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA51CC90)
#define MIHOYO_HYG_AI_NPCPAIDITEMSTOPICNPCCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA51CBE0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcPaidItemsTopicNpcConfig_TypeDefinitionIndex = 25193;

	class NpcPaidItemsTopicNpcConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NpcPaidItemsTopicEntry*>* topics; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICNPCCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCPAIDITEMSTOPICNPCCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
