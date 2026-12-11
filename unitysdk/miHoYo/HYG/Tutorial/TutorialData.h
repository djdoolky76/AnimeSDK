#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NewbieGuideNotify; }
namespace Proto { class SyncTutorialHistoryNotify; }
namespace Proto { class TakeTutorialGroupRewardRsp; }
namespace Proto { class TriggerTutorialHistoryRsp; }
namespace Proto { class TutorialGroupInfo; }
namespace Proto { class TutorialModuleInfo; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALDATA_CLEARTUTORIALGROUPREWARDDATA_OFFSET UNITYSDK_OFFSET(0xA1E9800)
#define MIHOYO_HYG_TUTORIAL_TUTORIALDATA_GETALLTUTORIALS_OFFSET UNITYSDK_OFFSET(0xA1EA110)
#define MIHOYO_HYG_TUTORIAL_TUTORIALDATA_GETTUTORIALBYID_OFFSET UNITYSDK_OFFSET(0xA1E9650)
#define MIHOYO_HYG_TUTORIAL_TUTORIALDATA_GETTUTORIALGROUPREWARDKEY_OFFSET UNITYSDK_OFFSET(0xA1E9EF0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALDATA_ISHANDBOOKUNLOCK_OFFSET UNITYSDK_OFFSET(0xA1EA990)
#define MIHOYO_HYG_TUTORIAL_TUTORIALDATA_ISTUTORIALCOMPLETED_OFFSET UNITYSDK_OFFSET(0xA1EABF0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALDATA_ISTUTORIALGROUPREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xA1E9D70)
#define MIHOYO_HYG_TUTORIAL_TUTORIALDATA_ONNEWBIEGUIDENOTIFY_OFFSET UNITYSDK_OFFSET(0xA1E98B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALDATA_ONSTORENEWBIEGUIDERSPSUCCEED_OFFSET UNITYSDK_OFFSET(0xA1EB0B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALDATA_ONSYNCTUTORIALHISTORYNOTIFY_OFFSET UNITYSDK_OFFSET(0xA1EA3B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALDATA_ONTAKETUTORIALGROUPREWARDRSP_OFFSET UNITYSDK_OFFSET(0xA1EA1B0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALDATA_ONTRIGGERTUTORIALHISTORYRSP_OFFSET UNITYSDK_OFFSET(0xA1EACB0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALDATA_PARSGROUPINFO2LIST_OFFSET UNITYSDK_OFFSET(0xA1E9BF0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALDATA_PARSMODULEINFO2DIC_OFFSET UNITYSDK_OFFSET(0xA1E99E0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALDATA_TRIGGERTUTORIALHISTORYREQ_OFFSET UNITYSDK_OFFSET(0xA1E9FA0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA1EAA80)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialData_TypeDefinitionIndex = 24152;

	class TutorialData : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _takenTutorialGroupRewardSet; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*>* tutorialDic; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt64>* tutorialSaveData; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALDATA__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetTutorialById(::System::UInt32 F8DD080E350D6A52, ::System::UInt32 ACEE1142FD700270)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALDATA_GETTUTORIALBYID_OFFSET))(this, F8DD080E350D6A52, ACEE1142FD700270);
		}

		::System::Void ClearTutorialGroupRewardData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALDATA_CLEARTUTORIALGROUPREWARDDATA_OFFSET))(this);
		}

		::System::Void OnNewbieGuideNotify(::Proto::NewbieGuideNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewbieGuideNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALDATA_ONNEWBIEGUIDENOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* ParsModuleInfo2Dic(::Proto::TutorialModuleInfo* ED25AFFAE8221AE1)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*(*)(::PVOID, ::Proto::TutorialModuleInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALDATA_PARSMODULEINFO2DIC_OFFSET))(this, ED25AFFAE8221AE1);
		}

		::System::Boolean IsTutorialGroupRewardTaken(::System::UInt32 F8DD080E350D6A52, ::System::UInt32 ACEE1142FD700270)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALDATA_ISTUTORIALGROUPREWARDTAKEN_OFFSET))(this, F8DD080E350D6A52, ACEE1142FD700270);
		}

		::System::Void TriggerTutorialHistoryReq(::System::UInt32 F8DD080E350D6A52, ::System::UInt32 ACEE1142FD700270, ::System::UInt32 BB722E984DAB485F)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALDATA_TRIGGERTUTORIALHISTORYREQ_OFFSET))(this, F8DD080E350D6A52, ACEE1142FD700270, BB722E984DAB485F);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*>* GetAllTutorials()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALDATA_GETALLTUTORIALS_OFFSET))(this);
		}

		::System::Void OnTakeTutorialGroupRewardRsp(::Proto::TakeTutorialGroupRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeTutorialGroupRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALDATA_ONTAKETUTORIALGROUPREWARDRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void OnSyncTutorialHistoryNotify(::Proto::SyncTutorialHistoryNotify* B368FF2FFDC6FCEC)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTutorialHistoryNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALDATA_ONSYNCTUTORIALHISTORYNOTIFY_OFFSET))(this, B368FF2FFDC6FCEC);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* ParsGroupInfo2List(::Proto::TutorialGroupInfo* BC1521B3C86A78C6)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::Proto::TutorialGroupInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALDATA_PARSGROUPINFO2LIST_OFFSET))(this, BC1521B3C86A78C6);
		}

		static ::System::UInt64 GetTutorialGroupRewardKey(::System::UInt32 F8DD080E350D6A52, ::System::UInt32 ACEE1142FD700270)
		{
			return ((::System::UInt64(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALDATA_GETTUTORIALGROUPREWARDKEY_OFFSET))(F8DD080E350D6A52, ACEE1142FD700270);
		}

		::System::Boolean IsHandbookUnlock(::System::UInt32 F8DD080E350D6A52, ::System::UInt32 ACEE1142FD700270, ::System::UInt32 BB722E984DAB485F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALDATA_ISHANDBOOKUNLOCK_OFFSET))(this, F8DD080E350D6A52, ACEE1142FD700270, BB722E984DAB485F);
		}

		::System::Boolean IsTutorialCompleted(::System::UInt64 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALDATA_ISTUTORIALCOMPLETED_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void OnTriggerTutorialHistoryRsp(::Proto::TriggerTutorialHistoryRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TriggerTutorialHistoryRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALDATA_ONTRIGGERTUTORIALHISTORYRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void OnStoreNewbieGuideRspSucceed(::System::UInt64 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALDATA_ONSTORENEWBIEGUIDERSPSUCCEED_OFFSET))(this, F91819856C862CCF);
		}
	};
}
