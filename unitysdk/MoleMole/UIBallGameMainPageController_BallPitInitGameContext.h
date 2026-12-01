#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJFKNCEAFIH.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIBALLGAMEMAINPAGECONTROLLER_BALLPITINITGAMECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x207B5720)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameMainPageController_BallPitInitGameContext_TypeDefinitionIndex = 98889;

	class UIBallGameMainPageController_BallPitInitGameContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::AJFKNCEAFIH stateData; // 0x28
		::System::Boolean isContinue; // 0x48
		::System::Boolean hasRoleData; // 0x49
		::System::Byte _padding0[0x2];
		::System::Int32 AvatarID; // 0x4C
		::System::Int32 LevelID; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEMAINPAGECONTROLLER_BALLPITINITGAMECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
