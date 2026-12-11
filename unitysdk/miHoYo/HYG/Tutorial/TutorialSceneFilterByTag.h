#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerSceneFilterBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTAG_CANTRIGGER_OFFSET UNITYSDK_OFFSET(0xB5C8F80)
#define MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5C9070)
#define MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xB5C9140)
#define MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5C9130)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialSceneFilterByTag_TypeDefinitionIndex = 8081;

	class TutorialSceneFilterByTag : public ::miHoYo::HYG::Tutorial::TutorialTriggerSceneFilterBase
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag sceneTag; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTAG__CTOR_OFFSET))(this);
		}

		::System::Boolean CanTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTAG_CANTRIGGER_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALSCENEFILTERBYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
