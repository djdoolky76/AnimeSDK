#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIMONSTERFANTASYEVENTPREPPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x181F4180)

namespace MoleMole
{
	inline static constexpr unsigned int UIMonsterFantasyEventPrepPageController_Context_TypeDefinitionIndex = 65141;

	class UIMonsterFantasyEventPrepPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Boolean ReturnToChapterChapter; // 0x28
		::System::Boolean ReturnToStoryChapter; // 0x29
		::System::Byte _padding0[0x2];
		::System::Int32 ReturnToLevelId; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMONSTERFANTASYEVENTPREPPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
