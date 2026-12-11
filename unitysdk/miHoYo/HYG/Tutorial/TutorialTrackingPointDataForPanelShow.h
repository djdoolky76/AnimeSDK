#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTrackingPointDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPANELSHOW_CHECKDATA_OFFSET UNITYSDK_OFFSET(0xB03BED0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPANELSHOW_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB03C040)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPANELSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0xB03C110)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPANELSHOW___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB03C100)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTrackingPointDataForPanelShow_TypeDefinitionIndex = 5982;

	class TutorialTrackingPointDataForPanelShow : public ::miHoYo::HYG::Tutorial::TutorialTrackingPointDataBase
	{
	public:
		::System::UInt32 pageHashConfig; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* pagePath; // 0x18
		::System::String* panelPath; // 0x20
		::System::Int32 pagePathHash; // 0x28
		::System::Int32 panelPathHash; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPANELSHOW__CTOR_OFFSET))(this);
		}

		::System::Boolean CheckData(::System::Int32 B825DDAF69D108A7, ::System::Int32 E7DB4A1AA7FA1368)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPANELSHOW_CHECKDATA_OFFSET))(this, B825DDAF69D108A7, E7DB4A1AA7FA1368);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPANELSHOW_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPANELSHOW___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
