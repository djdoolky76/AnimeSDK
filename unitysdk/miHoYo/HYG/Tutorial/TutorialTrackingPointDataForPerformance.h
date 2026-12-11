#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTrackingPointDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPERFORMANCE_CHECKDATA_OFFSET UNITYSDK_OFFSET(0x894F8C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPERFORMANCE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x894F800)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPERFORMANCE__CTOR_OFFSET UNITYSDK_OFFSET(0x894F980)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPERFORMANCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x894F970)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTrackingPointDataForPerformance_TypeDefinitionIndex = 19855;

	class TutorialTrackingPointDataForPerformance : public ::miHoYo::HYG::Tutorial::TutorialTrackingPointDataBase
	{
	public:
		::System::UInt64 performanceId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPERFORMANCE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPERFORMANCE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean CheckData(::System::UInt64 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPERFORMANCE_CHECKDATA_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPERFORMANCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
