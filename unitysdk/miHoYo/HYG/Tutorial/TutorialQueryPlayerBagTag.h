#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERBAGTAG_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xA009260)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERBAGTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA009280)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERBAGTAG_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xA0093A0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERBAGTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xA009250)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERBAGTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA009270)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryPlayerBagTag_TypeDefinitionIndex = 23664;

	class TutorialQueryPlayerBagTag : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::Proto::BackPackType packetType; // 0x20
		::miHoYo::HYG::GameplayTags::GameplayTag newTag; // 0x24
		::System::UInt32 count; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERBAGTAG__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERBAGTAG_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERBAGTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERBAGTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPLAYERBAGTAG_QUERYCONDITION_OFFSET))(this);
		}
	};
}
