#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREISLANDQUALITYTIPENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBAFEF60)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREISLANDQUALITYTIPENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xBAFF060)

namespace miHoYo::HYG::StarExploreModule
{
	inline static constexpr unsigned int StarExploreIslandQualityTipEntry_TypeDefinitionIndex = 9917;

	class StarExploreIslandQualityTipEntry : public ::System::Object
	{
	public:
		::System::UInt32 quality; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* textId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREISLANDQUALITYTIPENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREISLANDQUALITYTIPENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
