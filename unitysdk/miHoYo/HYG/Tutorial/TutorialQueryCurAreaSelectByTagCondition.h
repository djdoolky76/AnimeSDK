#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYTAGCONDITION_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xD08EF10)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYTAGCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD08EE50)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYTAGCONDITION_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xD08EC80)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYTAGCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xD08EE40)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYTAGCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD08EC70)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryCurAreaSelectByTagCondition_TypeDefinitionIndex = 17158;

	class TutorialQueryCurAreaSelectByTagCondition : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYTAGCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYTAGCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYTAGCONDITION_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYTAGCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYCURAREASELECTBYTAGCONDITION_GET_TICKINTERNAL_OFFSET))(this);
		}
	};
}
