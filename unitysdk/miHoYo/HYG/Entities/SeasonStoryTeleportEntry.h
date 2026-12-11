#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { class PositionInfo; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_ENTITIES_SEASONSTORYTELEPORTENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA618E60)
#define MIHOYO_HYG_ENTITIES_SEASONSTORYTELEPORTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xA618E20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SeasonStoryTeleportEntry_TypeDefinitionIndex = 2803;

	class SeasonStoryTeleportEntry : public ::System::Object
	{
	public:
		::System::UInt32 Id; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::PositionInfo* PositionInfo; // 0x18
		::miHoYo::HYG::Localization::TextMapContent* DescriptionText; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SEASONSTORYTELEPORTENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SEASONSTORYTELEPORTENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
