#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTID_SCENEACTIVITY__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CC50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_SceneActivity_TypeDefinitionIndex = 12850;

	class EventID_SceneActivity : public ::System::Object
	{
	public:
		// static const ::System::Int32 OnSceneActivityAgreeRunning = 0x1004; // 0x0
		// static const ::System::Int32 OnSceneActivityPlayerChanged = 0x1005; // 0x0
		// static const ::System::Int32 OnSceneActivityJoin = 0x1006; // 0x0
		// static const ::System::Int32 OnSceneActivityCancelJoin = 0x1007; // 0x0
		// static const ::System::Int32 OnSceneActivityCancelJoinResult = 0x101B; // 0x0
		// static const ::System::Int32 OnSceneActivityAgreeRunningResult = 0x101C; // 0x0
		// static const ::System::Int32 LuaOpenGalacticBazaarDancingPage = 0x1008; // 0x0
		// static const ::System::Int32 LuaCloseGalacticBazaarDancingPage = 0x1009; // 0x0
		// static const ::System::Int32 LuaEnsureGalacticBazaarDancingPage = 0x101D; // 0x0
		// static const ::System::Int32 OnGalacticBazaarDancingPopu = 0x100A; // 0x0
		// static const ::System::Int32 OnSceneActivityDanceCompetitionScoreChange = 0x100B; // 0x0
		// static const ::System::Int32 LuaOpenGalacticBazaarDanceFinishedPage = 0x100C; // 0x0
		// static const ::System::Int32 LuaOpenGalacticBazaarDanceSettlementPage = 0x100D; // 0x0
		// static const ::System::Int32 LuaCloseGalacticBazaarMatchingDialog = 0x100E; // 0x0
		// static const ::System::Int32 OnSceneActivityDanceCompetitionAppraise = 0x100F; // 0x0
		// static const ::System::Int32 OnBazzarShopDataUpdate = 0x1010; // 0x0
		// static const ::System::Int32 OnSceneActivityDanceComboChange = 0x1011; // 0x0
		// static const ::System::Int32 OnSceneActivityDancePointChange = 0x1012; // 0x0
		// static const ::System::Int32 OnSceneActivityDanceCountDownTimer = 0x1013; // 0x0
		// static const ::System::Int32 LuaOpenMatchPanel = 0x1014; // 0x0
		// static const ::System::Int32 AppraisalSubmitResultRes = 0x1015; // 0x0
		// static const ::System::Int32 SwitchAppraisalUIStage = 0x1016; // 0x0
		// static const ::System::Int32 AIHelpChatReturned = 0x1017; // 0x0
		// static const ::System::Int32 AppraisalSettleInfoNotify = 0x1018; // 0x0
		// static const ::System::Int32 OnAppraisalCompetitionPlayerInfoChanged = 0x1019; // 0x0
		// static const ::System::Int32 OnLevelFlowClearAllState = 0x101A; // 0x0
		// static const ::System::Int32 OnCheerScoreChanged = 0x1022; // 0x0
		// static const ::System::Int32 OnSceneActivitySuperCheerNotify = 0x1023; // 0x0
		// static const ::System::Int32 OnCheerBeatHint = 0x1024; // 0x0
		// static const ::System::Int32 LuaOpenCheerPage = 0x1025; // 0x0
		// static const ::System::Int32 LuaCloseCheerPage = 0x1026; // 0x0
		// static const ::System::Int32 OnCheerStickColorChanged = 0x1027; // 0x0
		// static const ::System::Int32 LuaOpenCheerScoreShowcase = 0x1028; // 0x0
		// static const ::System::Int32 LuaOpenRecordCover = 0x1029; // 0x0
		// static const ::System::Int32 LuaCloseRecordCover = 0x102A; // 0x0
		// static const ::System::Int32 CheerClickResultNtf = 0x102B; // 0x0
		// static const ::System::Int32 OnSceneActivityPrepare = 0x102C; // 0x0
		// static const ::System::Int32 OnDanceMatchSongSelectionQueried = 0x102D; // 0x0
		// static const ::System::Int32 OnSceneActivityChangeJoinInfoResult = 0x102E; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_SCENEACTIVITY__CTOR_OFFSET))(this);
		}
	};
}
