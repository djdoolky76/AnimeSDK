#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTRACKER_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xBF6FA10)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTRACKER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF6FB30)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTRACKER_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0xBF6FA30)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTRACKER__CTOR_OFFSET UNITYSDK_OFFSET(0xBF6FA00)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTRACKER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF6FA20)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryTracker_TypeDefinitionIndex = 11222;

	class TutorialQueryTracker : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::UInt32 trackerId; // 0x20
		::System::UInt32 progress; // 0x24
		::System::Int32 comparison; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTRACKER__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTRACKER_GET_TICKINTERNAL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTRACKER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTRACKER_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYTRACKER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
