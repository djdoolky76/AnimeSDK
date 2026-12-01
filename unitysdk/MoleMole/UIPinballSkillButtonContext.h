#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIOADMJAFKE.h"
#include "unitysdk/MoleMole/ConfigUICommon_Input_ButtonType.h"
#include "unitysdk/MoleMole/InputActionEventType.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIPINBALLSKILLBUTTONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18FA2C50)

namespace MoleMole
{
	inline static constexpr unsigned int UIPinballSkillButtonContext_TypeDefinitionIndex = 67899;

	class UIPinballSkillButtonContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MoleMole::ConfigUICommon_Input_ButtonType LayoutButtonType; // 0x28
		::System::Int32 SkillBtnIndex; // 0x2C
		::HIOADMJAFKE UpOperateType; // 0x30
		::MoleMole::InputActionEventType ActionEventType; // 0x34
		::HIOADMJAFKE DownOperateType; // 0x38
		::MoleMole::LogicButtonInputType LogicButtonInputType; // 0x3C
		::MoleMole::InputLogicEventType LogicEventType; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPINBALLSKILLBUTTONCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
