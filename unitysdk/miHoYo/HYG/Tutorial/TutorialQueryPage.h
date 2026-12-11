#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPAGE_DOPREPARE_OFFSET UNITYSDK_OFFSET(0x880EF40)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPAGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x880F0A0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPAGE_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0x880EDA0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x880EF20)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPAGE___IFIXBASEPROXY_DOPREPARE_OFFSET UNITYSDK_OFFSET(0x880EF30)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x880F090)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryPage_TypeDefinitionIndex = 19284;

	class TutorialQueryPage : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::String* panelPath; // 0x20
		::System::String* pagePath; // 0x28
		::System::Int32 panelPathHash; // 0x30
		::System::Int32 pagePathHash; // 0x34
		::System::UInt32 pageHash; // 0x38
		::System::Boolean checkAnimation; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPAGE__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPAGE_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPAGE___IFIXBASEPROXY_DOPREPARE_OFFSET))(this);
		}

		::System::Void DoPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPAGE_DOPREPARE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYPAGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
