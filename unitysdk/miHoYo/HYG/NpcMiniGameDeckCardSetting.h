#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NpcMiniGameCardBackground.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_NPCMINIGAMEDECKCARDSETTING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3932D0)
#define MIHOYO_HYG_NPCMINIGAMEDECKCARDSETTING_ISFUNCTIONFRONT_OFFSET UNITYSDK_OFFSET(0xD393470)
#define MIHOYO_HYG_NPCMINIGAMEDECKCARDSETTING_ISNUMBERFRONT_OFFSET UNITYSDK_OFFSET(0xD393230)
#define MIHOYO_HYG_NPCMINIGAMEDECKCARDSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xD393450)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcMiniGameDeckCardSetting_TypeDefinitionIndex = 18249;

	class NpcMiniGameDeckCardSetting : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* deckCardId; // 0x10
		::miHoYo::HYG::NpcMiniGameCardBackground background; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* numberConfig; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* itemIdConfig; // 0x28
		::System::Boolean useQualityColor; // 0x30
		::System::Boolean useItemName; // 0x31
		::System::Byte _padding1[0x6];
		::System::String* ownerKey; // 0x38
		::System::Boolean isClickable; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEDECKCARDSETTING__CTOR_OFFSET))(this);
		}

		::System::Boolean IsNumberFront()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEDECKCARDSETTING_ISNUMBERFRONT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEDECKCARDSETTING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean IsFunctionFront()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEDECKCARDSETTING_ISFUNCTIONFRONT_OFFSET))(this);
		}
	};
}
