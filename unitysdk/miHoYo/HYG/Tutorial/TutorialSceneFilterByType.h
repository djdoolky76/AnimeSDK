#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerSceneFilterBase.h"
#include "unitysdk/miHoYo/HYG/PositionSceneType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTYPE_CANTRIGGER_OFFSET UNITYSDK_OFFSET(0xA546640)
#define MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTYPE_GETSCENEID_OFFSET UNITYSDK_OFFSET(0xA546460)
#define MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTYPE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA546760)
#define MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xA546860)
#define MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA546450)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialSceneFilterByType_TypeDefinitionIndex = 25276;

	class TutorialSceneFilterByType : public ::miHoYo::HYG::Tutorial::TutorialTriggerSceneFilterBase
	{
	public:
		::miHoYo::HYG::PositionSceneType sceneType; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTYPE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 GetSceneID(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTYPE_GETSCENEID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Boolean CanTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTYPE_CANTRIGGER_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTYPE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
