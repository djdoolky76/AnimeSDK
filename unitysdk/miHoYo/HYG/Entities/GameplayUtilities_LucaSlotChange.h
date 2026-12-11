#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_LucaSlotChangeType.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LUCASLOTCHANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x9B1AAE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_LucaSlotChange_TypeDefinitionIndex = 22250;

	class GameplayUtilities_LucaSlotChange : public ::System::Object
	{
	public:
		::System::UInt32 OldLucaId; // 0x10
		::System::Int32 SlotIdx; // 0x14
		::System::Boolean IsNewLucaFirstEquip; // 0x18
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Entities::GameplayUtilities_LucaSlotChangeType ChangeType; // 0x1C
		::System::UInt32 NewLucaId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LUCASLOTCHANGE__CTOR_OFFSET))(this);
		}
	};
}
