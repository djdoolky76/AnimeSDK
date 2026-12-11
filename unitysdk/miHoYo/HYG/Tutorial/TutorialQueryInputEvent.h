#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Input/ActionEventType.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYINPUTEVENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89B90A0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYINPUTEVENT_QUERYCONDITION_OFFSET UNITYSDK_OFFSET(0x89B8F20)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYINPUTEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x89B8F10)
#define MIHOYO_HYG_TUTORIAL_TUTORIALQUERYINPUTEVENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89B9090)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialQueryInputEvent_TypeDefinitionIndex = 20039;

	class TutorialQueryInputEvent : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
	{
	public:
		::System::String* action; // 0x20
		::miHoYo::HYG::Input::ActionEventType eventType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYINPUTEVENT__CTOR_OFFSET))(this);
		}

		::System::Boolean QueryCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYINPUTEVENT_QUERYCONDITION_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYINPUTEVENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALQUERYINPUTEVENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
