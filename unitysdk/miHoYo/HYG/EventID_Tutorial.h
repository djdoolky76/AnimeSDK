#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTID_TUTORIAL__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CCB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_Tutorial_TypeDefinitionIndex = 12856;

	class EventID_Tutorial : public ::System::Object
	{
	public:
		// static const ::System::Int32 OnPerformTutorialEnd = 0x1F40; // 0x0
		// static const ::System::Int32 OnTutorialStart = 0x1F41; // 0x0
		// static const ::System::Int32 OnTutorialFinished = 0x1F42; // 0x0
		// static const ::System::Int32 OnRegisterTutorialUI = 0x1F43; // 0x0
		// static const ::System::Int32 OnDebugSkipTutorial = 0x1F44; // 0x0
		// static const ::System::Int32 ShowCompleteAnimation = 0x1F45; // 0x0
		// static const ::System::Int32 LuaShowTutorialSkip = 0x1F49; // 0x0
		// static const ::System::Int32 OnTutorialUIElementDeactive = 0x1F4A; // 0x0
		// static const ::System::Int32 LuaStarFriendInfoPageOpened = 0x1F58; // 0x0
		// static const ::System::Int32 ShowTutorialEmpty = 0x1F59; // 0x0
		// static const ::System::Int32 LuaShowTutorial = 0x1F5A; // 0x0
		// static const ::System::Int32 LuaCloseTutorial = 0x1F5B; // 0x0
		// static const ::System::Int32 LuaCloseTutorialPage = 0x1F5C; // 0x0
		// static const ::System::Int32 LuaOpenTutorialCameraMode = 0x1F5D; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_TUTORIAL__CTOR_OFFSET))(this);
		}
	};
}
