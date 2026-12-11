#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class TrainInteractionButtonRuleCondition; }

#define MIHOYO_HYG_ENTITIES_TRAININTERACTIONBUTTONRULEENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C73F30)
#define MIHOYO_HYG_ENTITIES_TRAININTERACTIONBUTTONRULEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x9C73F20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TrainInteractionButtonRuleEntry_TypeDefinitionIndex = 22656;

	class TrainInteractionButtonRuleEntry : public ::System::Object
	{
	public:
		::System::UInt32 playerHoldableId; // 0x10
		::System::UInt32 targetHoldableId; // 0x14
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::TrainInteractionButtonRuleCondition*>* conditions; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAININTERACTIONBUTTONRULEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAININTERACTIONBUTTONRULEENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
