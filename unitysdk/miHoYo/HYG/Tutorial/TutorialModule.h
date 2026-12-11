#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialModule_HandBookOpenBy.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractShowType.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerCfg.h"

namespace Proto { class NewbieGuideNotify; }
namespace Proto { class StoreNewbieGuideRsp; }
namespace Proto { class SyncTutorialHistoryNotify; }
namespace Proto { class TakeTutorialGroupRewardRsp; }
namespace Proto { class TriggerTutorialHistoryRsp; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class TutorialData; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ADDEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0x88C2070)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_CHECKITEMHASINTERACTION_OFFSET UNITYSDK_OFFSET(0x88C2AE0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_CLEARINTERACTIONUICONFIGIDMAP_OFFSET UNITYSDK_OFFSET(0x88C29D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_CLEARINUIKEYSET_OFFSET UNITYSDK_OFFSET(0x88C3860)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0x88C1A30)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0x88C5530)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0x88C4A40)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0x88C39E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_GETALLTUTORIALS_OFFSET UNITYSDK_OFFSET(0x88C58E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_GETTUTORIALGROUPREWARDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x88C2BF0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_GETTUTORIALGROUPREWARDITEMID_OFFSET UNITYSDK_OFFSET(0x88C56B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ISHANDBOOKUNLOCK_OFFSET UNITYSDK_OFFSET(0x88C2490)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ISPOINTINUIKEY_OFFSET UNITYSDK_OFFSET(0x88C3910)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ISTUTORIALCOMPLETED_OFFSET UNITYSDK_OFFSET(0x88C2650)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ISTUTORIALGROUPREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x88C2EC0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONADDOPTION_OFFSET UNITYSDK_OFFSET(0x88C2570)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONEND_OFFSET UNITYSDK_OFFSET(0x88C23E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONNEWBIEGUIDENOTIFY_OFFSET UNITYSDK_OFFSET(0x88C1EE0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONREMOVEOPTION_OFFSET UNITYSDK_OFFSET(0x88C4F30)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONSETHANDBOOKOPENBY_OFFSET UNITYSDK_OFFSET(0x88C1FA0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONSTART_OFFSET UNITYSDK_OFFSET(0x88C2330)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONSTORENEWBIEGUIDERSP_OFFSET UNITYSDK_OFFSET(0x88C32D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONSYNCTUTORIALHISTORYNOTIFY_OFFSET UNITYSDK_OFFSET(0x88C55D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONTAKETUTORIALGROUPREWARDRSP_OFFSET UNITYSDK_OFFSET(0x88C5470)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONTRIGGERTUTORIALHISTORYRSP_OFFSET UNITYSDK_OFFSET(0x88C3200)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONTUTORIALFINISHED_OFFSET UNITYSDK_OFFSET(0x88C3680)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_REGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0x88C4AF0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_REMOVEEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0x88C3ED0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_SETINTERACTIONUIACTIVE_OFFSET UNITYSDK_OFFSET(0x88C1AE0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_SETINTERACTIONUIDEACTIVE_OFFSET UNITYSDK_OFFSET(0x88C2710)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_SETPOINTINUIKEY_OFFSET UNITYSDK_OFFSET(0x88C3730)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_TAKETUTORIALGROUPREWARDSREQ_OFFSET UNITYSDK_OFFSET(0x88C5010)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_TRIGGERTUTORIALHISTORYREQ_OFFSET UNITYSDK_OFFSET(0x88C2F90)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_TRYGETTUTORIALGROUPREWARDCFG_OFFSET UNITYSDK_OFFSET(0x88C1960)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_UNLOCKALLTUTORIALSINGROUP_OFFSET UNITYSDK_OFFSET(0x88C4180)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_UNREGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0x88C3A90)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x88C3070)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0x88C32C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0x88C23D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0x88C2480)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialModule_TypeDefinitionIndex = 19571;

	class TutorialModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		::miHoYo::HYG::Tutorial::TutorialData* tutorialData; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::Object*>*>* InteractionUIConfigIdMap; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _pointInUIKeySet; // 0x20
		::miHoYo::HYG::Tutorial::TutorialModule_HandBookOpenBy handBookOpenBy; // 0x28
		::System::Single toolWheelHideLockTime; // 0x2C
		::System::Boolean lockToolWheelHide; // 0x30
		::System::Boolean tutorialSaveDataHasDispatched; // 0x31
		::System::Boolean deployingExpansionBoards; // 0x32
		::System::Boolean isLookStarFieldBtnShown; // 0x33

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE__CTOR_OFFSET))(this);
		}

		static ::System::Boolean TryGetTutorialGroupRewardCfg(::miHoYo::HYG::ExcelData::BPlayerCfg& A9FF222B598023D1)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerCfg&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_TRYGETTUTORIALGROUPREWARDCFG_OFFSET))(A9FF222B598023D1);
		}

		::System::Void ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Void SetInteractionUIActive(::System::UInt64 FACD45542242DFC4, ::System::Int32 BCCE428E3DB09F96)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_SETINTERACTIONUIACTIVE_OFFSET))(this, FACD45542242DFC4, BCCE428E3DB09F96);
		}

		::System::Void OnNewbieGuideNotify(::Proto::NewbieGuideNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewbieGuideNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONNEWBIEGUIDENOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void OnSetHandBookOpenBy(::System::Object* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONSETHANDBOOKOPENBY_OFFSET))(this, EE977A3E50412A09);
		}

		::System::Void AddEventListener()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ADDEVENTLISTENER_OFFSET))(this);
		}

		::System::Void OnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONSTART_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::System::Void OnEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONEND_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::Boolean IsHandbookUnlock(::System::UInt32 F8DD080E350D6A52, ::System::UInt32 ACEE1142FD700270, ::System::UInt32 BB722E984DAB485F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ISHANDBOOKUNLOCK_OFFSET))(this, F8DD080E350D6A52, ACEE1142FD700270, BB722E984DAB485F);
		}

		::System::Void OnAddOption(::System::Object* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONADDOPTION_OFFSET))(this, EE977A3E50412A09);
		}

		::System::Boolean IsTutorialCompleted(::System::UInt64 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ISTUTORIALCOMPLETED_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void SetInteractionUIDeactive(::System::UInt64 FACD45542242DFC4, ::System::Int32 BCCE428E3DB09F96)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_SETINTERACTIONUIDEACTIVE_OFFSET))(this, FACD45542242DFC4, BCCE428E3DB09F96);
		}

		::System::Void ClearInteractionUIConfigIdMap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_CLEARINTERACTIONUICONFIGIDMAP_OFFSET))(this);
		}

		::System::Boolean CheckItemHasInteraction(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::InteractionManager_InteractShowType BEE2ACA47BDD63C1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::InteractionManager_InteractShowType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_CHECKITEMHASINTERACTION_OFFSET))(this, A798D77589A1327C, BEE2ACA47BDD63C1);
		}

		::System::Int32 GetTutorialGroupRewardItemCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_GETTUTORIALGROUPREWARDITEMCOUNT_OFFSET))(this);
		}

		::System::Boolean IsTutorialGroupRewardTaken(::System::UInt32 F8DD080E350D6A52, ::System::UInt32 ACEE1142FD700270)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ISTUTORIALGROUPREWARDTAKEN_OFFSET))(this, F8DD080E350D6A52, ACEE1142FD700270);
		}

		::System::Void TriggerTutorialHistoryReq(::System::UInt32 F8DD080E350D6A52, ::System::UInt32 ACEE1142FD700270, ::System::UInt32 BB722E984DAB485F)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_TRIGGERTUTORIALHISTORYREQ_OFFSET))(this, F8DD080E350D6A52, ACEE1142FD700270, BB722E984DAB485F);
		}

		::System::Void OnTriggerTutorialHistoryRsp(::Proto::TriggerTutorialHistoryRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TriggerTutorialHistoryRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONTRIGGERTUTORIALHISTORYRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void __iFixBaseProxy_ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Void OnStoreNewbieGuideRsp(::Proto::StoreNewbieGuideRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StoreNewbieGuideRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONSTORENEWBIEGUIDERSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void OnTutorialFinished(::System::UInt64 BB722E984DAB485F)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONTUTORIALFINISHED_OFFSET))(this, BB722E984DAB485F);
		}

		::System::Void SetPointInUIKey(::System::UInt32 ED28F3A59DCF0F8A, ::System::Boolean A28AE8E25EF04884)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_SETPOINTINUIKEY_OFFSET))(this, ED28F3A59DCF0F8A, A28AE8E25EF04884);
		}

		::System::Void ClearInUIKeySet()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_CLEARINUIKEYSET_OFFSET))(this);
		}

		::System::Boolean IsPointInUIKey(::System::UInt32 ED28F3A59DCF0F8A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ISPOINTINUIKEY_OFFSET))(this, ED28F3A59DCF0F8A);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_DESTROY_OFFSET))(this);
		}

		::System::Void UnlockAllTutorialsInGroup(::System::UInt32 F8DD080E350D6A52, ::System::UInt32 ACEE1142FD700270)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_UNLOCKALLTUTORIALSINGROUP_OFFSET))(this, F8DD080E350D6A52, ACEE1142FD700270);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_CREATE_OFFSET))(this);
		}

		::System::Void RegisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_REGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Void OnRemoveOption(::System::Object* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONREMOVEOPTION_OFFSET))(this, EE977A3E50412A09);
		}

		::System::Boolean TakeTutorialGroupRewardsReq(::System::Collections::Generic::List_1<::System::UInt32>* EE71AB13B356E0EC, ::System::Collections::Generic::List_1<::System::UInt32>* E3139FB7B508834D, ::System::Action_2<::System::Int32, ::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Action_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_TAKETUTORIALGROUPREWARDSREQ_OFFSET))(this, EE71AB13B356E0EC, E3139FB7B508834D, B3D271288425E9AB);
		}

		::System::Void UnregisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_UNREGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Void OnTakeTutorialGroupRewardRsp(::Proto::TakeTutorialGroupRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeTutorialGroupRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONTAKETUTORIALGROUPREWARDRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void RemoveEventListener()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_REMOVEEVENTLISTENER_OFFSET))(this);
		}

		::System::Void OnSyncTutorialHistoryNotify(::Proto::SyncTutorialHistoryNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTutorialHistoryNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_ONSYNCTUTORIALHISTORYNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::UInt32 GetTutorialGroupRewardItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_GETTUTORIALGROUPREWARDITEMID_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*>* GetAllTutorials()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALMODULE_GETALLTUTORIALS_OFFSET))(this);
		}
	};
}
