#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicTagMatch.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AI_NPCSPECIALTOPICENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C330C0)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x9C33220)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSpecialTopicEntry_TypeDefinitionIndex = 22507;

	class NpcSpecialTopicEntry : public ::System::Object
	{
	public:
		::System::Int32 slot; // 0x10
		::System::UInt32 id; // 0x14
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* tags; // 0x18
		::miHoYo::HYG::AI::NpcSpecialTopicTagMatch tagMatch; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* legacyTagExpression; // 0x28
		::System::Collections::Generic::List_1<::System::String*>* unresolvedTagNames; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
