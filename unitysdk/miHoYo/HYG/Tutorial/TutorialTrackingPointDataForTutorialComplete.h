#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTrackingPointDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORTUTORIALCOMPLETE_CHECKDATA_OFFSET UNITYSDK_OFFSET(0xD175A80)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORTUTORIALCOMPLETE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD175B40)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORTUTORIALCOMPLETE__CTOR_OFFSET UNITYSDK_OFFSET(0xD175B30)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORTUTORIALCOMPLETE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD175C00)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTrackingPointDataForTutorialComplete_TypeDefinitionIndex = 17495;

	class TutorialTrackingPointDataForTutorialComplete : public ::miHoYo::HYG::Tutorial::TutorialTrackingPointDataBase
	{
	public:
		::System::UInt64 tutorialId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORTUTORIALCOMPLETE__CTOR_OFFSET))(this);
		}

		::System::Boolean CheckData(::System::UInt64 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORTUTORIALCOMPLETE_CHECKDATA_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORTUTORIALCOMPLETE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORTUTORIALCOMPLETE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
