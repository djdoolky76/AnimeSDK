#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTrackingPointDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORTOOLSWITCHBYTAG_CHECKDATA_OFFSET UNITYSDK_OFFSET(0x8C84620)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORTOOLSWITCHBYTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C84560)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORTOOLSWITCHBYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x8C84550)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORTOOLSWITCHBYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C846E0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTrackingPointDataForToolSwitchByTag_TypeDefinitionIndex = 20821;

	class TutorialTrackingPointDataForToolSwitchByTag : public ::miHoYo::HYG::Tutorial::TutorialTrackingPointDataBase
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag toolTag; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORTOOLSWITCHBYTAG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORTOOLSWITCHBYTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean CheckData(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORTOOLSWITCHBYTAG_CHECKDATA_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORTOOLSWITCHBYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
