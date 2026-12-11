#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTriggerFilterBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Tutorial { class TutorialTriggerNetFilterBase; }
namespace miHoYo::HYG::Tutorial { class TutorialTriggerNetworkRoleFilterBase; }
namespace miHoYo::HYG::Tutorial { class TutorialTriggerSceneFilterBase; }
namespace miHoYo::HYG::Tutorial { class TutorialTriggerTaskFilterBase; }
namespace miHoYo::HYG::Tutorial { class TutorialTriggerTutorialCompleteFilterBase; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER_CANTRIGGERBYNETWORKROLE_OFFSET UNITYSDK_OFFSET(0x88E00E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER_CANTRIGGERBYNET_OFFSET UNITYSDK_OFFSET(0x88E0370)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER_CANTRIGGERBYSCENE_OFFSET UNITYSDK_OFFSET(0x88DFEF0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER_CANTRIGGERBYTASK_OFFSET UNITYSDK_OFFSET(0x88E01A0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER_CANTRIGGERBYTUTORIALCOMPLETE_OFFSET UNITYSDK_OFFSET(0x88E0430)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER_CANTRIGGER_OFFSET UNITYSDK_OFFSET(0x88DFFB0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88DFD80)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x88E0260)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88E0360)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTriggerFilter_TypeDefinitionIndex = 19637;

	class TutorialTriggerFilter : public ::miHoYo::HYG::Tutorial::TutorialTriggerFilterBase
	{
	public:
		::miHoYo::HYG::Tutorial::TutorialTriggerSceneFilterBase* sceneFilter; // 0x10
		::miHoYo::HYG::Tutorial::TutorialTriggerNetFilterBase* netFilter; // 0x18
		::miHoYo::HYG::Tutorial::TutorialTriggerNetworkRoleFilterBase* networkRoleFilter; // 0x20
		::miHoYo::HYG::Tutorial::TutorialTriggerTaskFilterBase* taskFilter; // 0x28
		::miHoYo::HYG::Tutorial::TutorialTriggerTutorialCompleteFilterBase* tutorialCompleteFilter; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean CanTriggerByScene()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER_CANTRIGGERBYSCENE_OFFSET))(this);
		}

		::System::Boolean CanTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER_CANTRIGGER_OFFSET))(this);
		}

		::System::Boolean CanTriggerByNetworkRole()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER_CANTRIGGERBYNETWORKROLE_OFFSET))(this);
		}

		::System::Boolean CanTriggerByTask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER_CANTRIGGERBYTASK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean CanTriggerByNet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER_CANTRIGGERBYNET_OFFSET))(this);
		}

		::System::Boolean CanTriggerByTutorialComplete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRIGGERFILTER_CANTRIGGERBYTUTORIALCOMPLETE_OFFSET))(this);
		}
	};
}
