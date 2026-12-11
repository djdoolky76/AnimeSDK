#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLEENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA699960)
#define MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xA699A40)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneSubtitleEntry_TypeDefinitionIndex = 25598;

	class CutsceneSubtitleEntry : public ::System::Object
	{
	public:
		::System::UInt32 groupId; // 0x10
		::System::UInt32 guid; // 0x14
		::System::Double start; // 0x18
		::System::Double duration; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLEENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
