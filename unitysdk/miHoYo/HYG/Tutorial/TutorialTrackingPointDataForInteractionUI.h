#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTrackingPointDataBase.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractShowType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORINTERACTIONUI_CHECKDATA_OFFSET UNITYSDK_OFFSET(0xD0C9160)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORINTERACTIONUI_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD0C9020)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORINTERACTIONUI__CTOR_OFFSET UNITYSDK_OFFSET(0xD0C9150)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORINTERACTIONUI___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD0C9140)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTrackingPointDataForInteractionUI_TypeDefinitionIndex = 17212;

	class TutorialTrackingPointDataForInteractionUI : public ::miHoYo::HYG::Tutorial::TutorialTrackingPointDataBase
	{
	public:
		::System::UInt32 configId; // 0x10
		::miHoYo::HYG::InteractionManager_InteractShowType showType; // 0x14
		::System::Boolean filterShowType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORINTERACTIONUI__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORINTERACTIONUI_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORINTERACTIONUI___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean CheckData(::System::UInt32 A798D77589A1327C, ::System::Int32 BCCE428E3DB09F96)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORINTERACTIONUI_CHECKDATA_OFFSET))(this, A798D77589A1327C, BCCE428E3DB09F96);
		}
	};
}
