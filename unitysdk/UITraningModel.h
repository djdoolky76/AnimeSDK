#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/MNAGDKLJNFF.h"

class DFGAECLLODC;
class JDBHJMEHMAJ;
class LNFEOBBBMCO;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GNLPHIKEIML_1;

#define UITRANINGMODEL_CLEARQUESTNEW_OFFSET UNITYSDK_OFFSET(0x131455B0)
#define UITRANINGMODEL_CLEARSPECIALTRAININGNEWALL_OFFSET UNITYSDK_OFFSET(0x13145760)
#define UITRANINGMODEL_CLEARSPECIALTRAININGNEW_OFFSET UNITYSDK_OFFSET(0x13145540)
#define UITRANINGMODEL_GETTRAINQUESTUNLOCKCOUNT_OFFSET UNITYSDK_OFFSET(0x13143B10)
#define UITRANINGMODEL_GET_BADGEDATAMODEL_OFFSET UNITYSDK_OFFSET(0x13142C70)
#define UITRANINGMODEL_HASVALIDREWARD_OFFSET UNITYSDK_OFFSET(0x131441C0)
#define UITRANINGMODEL_ISQUESTNEW_OFFSET UNITYSDK_OFFSET(0x13144950)
#define UITRANINGMODEL_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x13144000)
#define UITRANINGMODEL_ISREWARDUNLOCKED_OFFSET UNITYSDK_OFFSET(0x13144070)
#define UITRANINGMODEL_ISSPECIALTRAININGNEW_OFFSET UNITYSDK_OFFSET(0x13144690)
#define UITRANINGMODEL_ISTACTICSTRAININGNEW_1_OFFSET UNITYSDK_OFFSET(0x13144A40)
#define UITRANINGMODEL_ISTACTICSTRAININGNEW_OFFSET UNITYSDK_OFFSET(0x131449D0)
#define UITRANINGMODEL_MARKTACTICSQUESTLISTREAD_OFFSET UNITYSDK_OFFSET(0x13145080)
#define UITRANINGMODEL_MARKTACTICSQUESTREAD_OFFSET UNITYSDK_OFFSET(0x13144C30)
#define UITRANINGMODEL_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x13142D40)
#define UITRANINGMODEL_ONSPECIALTRAININGNEWCHANGED_OFFSET UNITYSDK_OFFSET(0x13145650)
#define UITRANINGMODEL_ONSTART_OFFSET UNITYSDK_OFFSET(0x13142B80)
#define UITRANINGMODEL_REFRESHREDPOINT_OFFSET UNITYSDK_OFFSET(0x13143000)
#define UITRANINGMODEL_REFRESHSPECIALTRAININGREDPOINT_OFFSET UNITYSDK_OFFSET(0x13145DE0)
#define UITRANINGMODEL_SAVETRAININGSPECIALNEWDATA_OFFSET UNITYSDK_OFFSET(0x13144E60)
#define UITRANINGMODEL_UPDATESPECIALTRANINGINFO_OFFSET UNITYSDK_OFFSET(0x13142E00)
#define UITRANINGMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x13146440)
#define UITRANINGMODEL___BASE_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x131464A0)
#define UITRANINGMODEL___BASE_ONSTART_OFFSET UNITYSDK_OFFSET(0x13146530)

inline static constexpr unsigned int UITraningModel_TypeDefinitionIndex = 89511;

class UITraningModel : public ::MNAGDKLJNFF
{
public:
	// static const ::JGLJEENJKBC TRIAL_BATTLE_NEW_TYPE = 0x3A; // 0x0
	::System::Collections::Generic::List_1<::System::Int32>* trainTypes; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Int32>* TakeRewardRecordList; // 0x20
	::GILMMOMHFOJ LastFromCtrl; // 0x28
	::System::Byte _padding0[0x4];
	::System::UInt32 CompleteSpecialTrainingNum; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UITRANINGMODEL__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UITRANINGMODEL_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UITRANINGMODEL_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void UpdateSpecialTraningInfo(::System::UInt32 completeSpecialTrainingNum, ::GNLPHIKEIML_1<::System::UInt32>* takeRewardRecordList)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::GNLPHIKEIML_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + UITRANINGMODEL_UPDATESPECIALTRANINGINFO_OFFSET))(this, completeSpecialTrainingNum, takeRewardRecordList);
	}

	::System::Int32 GetTrainQuestUnlockCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UITRANINGMODEL_GETTRAINQUESTUNLOCKCOUNT_OFFSET))(this);
	}

	::System::Boolean IsRewardTaken(::System::Int32 traningRewardID)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UITRANINGMODEL_ISREWARDTAKEN_OFFSET))(this, traningRewardID);
	}

	::System::Boolean IsRewardUnlocked(::System::Int32 traningRewardID)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UITRANINGMODEL_ISREWARDUNLOCKED_OFFSET))(this, traningRewardID);
	}

	::System::Boolean HasValidReward()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UITRANINGMODEL_HASVALIDREWARD_OFFSET))(this);
	}

	::LNFEOBBBMCO* get_BadgeDataModel()
	{
		return ((::LNFEOBBBMCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + UITRANINGMODEL_GET_BADGEDATAMODEL_OFFSET))(this);
	}

	::System::Boolean IsSpecialTrainingNew(::DFGAECLLODC* template_)
	{
		return ((::System::Boolean(*)(::PVOID, ::DFGAECLLODC*))((::PBYTE)hIl2Cpp + UITRANINGMODEL_ISSPECIALTRAININGNEW_OFFSET))(this, template_);
	}

	::System::Boolean IsTacticsTrainingNew(::JDBHJMEHMAJ* template_)
	{
		return ((::System::Boolean(*)(::PVOID, ::JDBHJMEHMAJ*))((::PBYTE)hIl2Cpp + UITRANINGMODEL_ISTACTICSTRAININGNEW_OFFSET))(this, template_);
	}

	::System::Boolean IsTacticsTrainingNew_1(::System::Int32 trainingQuestID)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UITRANINGMODEL_ISTACTICSTRAININGNEW_1_OFFSET))(this, trainingQuestID);
	}

	::System::Boolean MarkTacticsQuestRead(::System::Int32 trainingQuestID)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UITRANINGMODEL_MARKTACTICSQUESTREAD_OFFSET))(this, trainingQuestID);
	}

	::System::Boolean MarkTacticsQuestListRead(::System::Collections::Generic::IEnumerable_1<::JDBHJMEHMAJ*>* templates)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::JDBHJMEHMAJ*>*))((::PBYTE)hIl2Cpp + UITRANINGMODEL_MARKTACTICSQUESTLISTREAD_OFFSET))(this, templates);
	}

	::System::Boolean ClearSpecialTrainingNew(::DFGAECLLODC* template_)
	{
		return ((::System::Boolean(*)(::PVOID, ::DFGAECLLODC*))((::PBYTE)hIl2Cpp + UITRANINGMODEL_CLEARSPECIALTRAININGNEW_OFFSET))(this, template_);
	}

	::System::Boolean ClearSpecialTrainingNewAll()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UITRANINGMODEL_CLEARSPECIALTRAININGNEWALL_OFFSET))(this);
	}

	::System::Boolean IsQuestNew(::System::Int32 questId)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UITRANINGMODEL_ISQUESTNEW_OFFSET))(this, questId);
	}

	::System::Boolean ClearQuestNew(::System::Int32 questId)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UITRANINGMODEL_CLEARQUESTNEW_OFFSET))(this, questId);
	}

	::System::Void OnSpecialTrainingNewChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UITRANINGMODEL_ONSPECIALTRAININGNEWCHANGED_OFFSET))(this);
	}

	::System::Void SaveTrainingSpecialNewData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UITRANINGMODEL_SAVETRAININGSPECIALNEWDATA_OFFSET))(this);
	}

	::System::Void RefreshRedPoint()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UITRANINGMODEL_REFRESHREDPOINT_OFFSET))(this);
	}

	::System::Void RefreshSpecialTrainingRedPoint()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UITRANINGMODEL_REFRESHSPECIALTRAININGREDPOINT_OFFSET))(this);
	}

	::System::Void __base_OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UITRANINGMODEL___BASE_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void __base_OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UITRANINGMODEL___BASE_ONSTART_OFFSET))(this);
	}
};
