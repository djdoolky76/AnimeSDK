#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTipOrientation_TutorialTipOrientationType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALSUBTIPDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3FE7E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALSUBTIPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC3FE8F0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialSubTipData_TypeDefinitionIndex = 12778;

	class TutorialSubTipData : public ::System::Object
	{
	public:
		::miHoYo::HYG::Localization::TextMapContent* tip; // 0x10
		::miHoYo::HYG::Tutorial::TutorialTipOrientation_TutorialTipOrientationType orientation; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALSUBTIPDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALSUBTIPDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
