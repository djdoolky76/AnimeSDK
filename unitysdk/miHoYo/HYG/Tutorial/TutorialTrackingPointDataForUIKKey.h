#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTrackingPointDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORUIKKEY_CHECKDATA_OFFSET UNITYSDK_OFFSET(0xD406E20)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORUIKKEY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD406ED0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORUIKKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xD406E10)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORUIKKEY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD406F90)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTrackingPointDataForUIKKey_TypeDefinitionIndex = 18433;

	class TutorialTrackingPointDataForUIKKey : public ::miHoYo::HYG::Tutorial::TutorialTrackingPointDataBase
	{
	public:
		::System::UInt32 uiKey; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORUIKKEY__CTOR_OFFSET))(this);
		}

		::System::Boolean CheckData(::System::UInt32 ED28F3A59DCF0F8A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORUIKKEY_CHECKDATA_OFFSET))(this, ED28F3A59DCF0F8A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORUIKKEY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORUIKKEY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
