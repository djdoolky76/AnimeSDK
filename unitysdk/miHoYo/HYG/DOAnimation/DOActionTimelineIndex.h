#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/TimelineLoadFrequency.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DOAnimation { class DOActionMatcher; }

#define MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINEINDEX_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCB15320)
#define MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINEINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0xCB15470)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOActionTimelineIndex_TypeDefinitionIndex = 15403;

	class DOActionTimelineIndex : public ::System::Object
	{
	public:
		::System::UInt64 ulongKey; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag gameplayTag; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DOAnimation::DOActionMatcher* matcher; // 0x20
		::System::Int32 stateNameHash; // 0x28
		::System::Byte _padding1[0x4];
		::System::String* filePath; // 0x30
		::miHoYo::HYG::DOAnimation::TimelineLoadFrequency loadFrequency; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINEINDEX__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACTIONTIMELINEINDEX_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
