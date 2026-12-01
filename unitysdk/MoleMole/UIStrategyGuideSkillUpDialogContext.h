#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class OMAEGAOCBAK;

#define MOLEMOLE_UISTRATEGYGUIDESKILLUPDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x182EE610)

namespace MoleMole
{
	inline static constexpr unsigned int UIStrategyGuideSkillUpDialogContext_TypeDefinitionIndex = 86227;

	class UIStrategyGuideSkillUpDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OMAEGAOCBAK* AvatarData; // 0x28
		::System::UInt32 AvatarID; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDESKILLUPDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
