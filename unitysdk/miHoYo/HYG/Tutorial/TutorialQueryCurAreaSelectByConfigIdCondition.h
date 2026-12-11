#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Tutorial { class TutorialIdSelector; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYCONFIGIDCONDITION_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xA6525A0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYCONFIGIDCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6524A0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYCONFIGIDCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xA6525B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYCONFIGIDCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xA652470)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYCONFIGIDCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA652490)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryCurAreaSelectByConfigIdCondition_TypeDefinitionIndex = 25462;

	class TutorialQueryCurAreaSelectByConfigIdCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::miHoYo::HYG::Tutorial::TutorialIdSelector* idSelector; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYCONFIGIDCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYCONFIGIDCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYCONFIGIDCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYCONFIGIDCONDITION_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYCONFIGIDCONDITION_QUERYCONDITION_OFFSET))(this);
		}
	};
}
