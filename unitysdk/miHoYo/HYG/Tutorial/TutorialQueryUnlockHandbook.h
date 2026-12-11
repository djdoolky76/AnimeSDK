#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUNLOCKHANDBOOK_GET_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0x8955540)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUNLOCKHANDBOOK_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89552B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUNLOCKHANDBOOK_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0x8955390)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUNLOCKHANDBOOK__CTOR_OFFSET UNITYSDK_OFFSET(0x8955530)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUNLOCKHANDBOOK___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8955520)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryUnlockHandbook_TypeDefinitionIndex = 19871;

	class TutorialQueryUnlockHandbook : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::UInt32 moduleId; // 0x20
		::System::UInt32 tutorialId; // 0x24
		::System::UInt32 groupId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUNLOCKHANDBOOK__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUNLOCKHANDBOOK_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUNLOCKHANDBOOK_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUNLOCKHANDBOOK___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::UInt32 get_tickInternal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYUNLOCKHANDBOOK_GET_TICKINTERNAL_OFFSET))(this);
		}
	};
}
