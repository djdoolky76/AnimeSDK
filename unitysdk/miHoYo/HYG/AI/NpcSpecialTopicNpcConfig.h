#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class NpcSpecialTopicEntry; }

#define MIHOYO_HYG_AI_NPCSPECIALTOPICNPCCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9AED8C0)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICNPCCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9AED9A0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSpecialTopicNpcConfig_TypeDefinitionIndex = 2392;

	class NpcSpecialTopicNpcConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NpcSpecialTopicEntry*>* topics; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICNPCCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICNPCCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
