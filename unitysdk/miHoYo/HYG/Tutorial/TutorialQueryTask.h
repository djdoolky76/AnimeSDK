#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NewTaskState.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTASK_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xA45CEE0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTASK_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA45CFC0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTASK_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xA45CF00)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTASK__CTOR_OFFSET UNITYSDK_OFFSET(0xA45D0D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTASK___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA45CEF0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryTask_TypeDefinitionIndex = 24950;

	class TutorialQueryTask : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::UInt32 taskId; // 0x20
		::NewTaskState state; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTASK__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTASK_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTASK___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTASK_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTASK_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
