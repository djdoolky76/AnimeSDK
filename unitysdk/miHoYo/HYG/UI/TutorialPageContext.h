#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_UI_TUTORIALPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xB1DBF00)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TutorialPageContext_TypeDefinitionIndex = 6618;

	class TutorialPageContext : public ::System::Object
	{
	public:
		::System::Action* onClosedCallback; // 0x10
		::System::Int32 tutorialId; // 0x18
		::System::Int32 tutorialModuleId; // 0x1C
		::System::Int32 tutorialGroupId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TUTORIALPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
