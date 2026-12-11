#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ConditionTreeNode; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::NewTask { class ChapterData; }
namespace miHoYo::HYG::NewTask { class TaskCfgData; }
namespace miHoYo::HYG::NewTask { class TaskConditionInfo; }
namespace miHoYo::HYG::NewTask { class TaskData; }

#define MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_ADDCONDITION_OFFSET UNITYSDK_OFFSET(0xB891FC0)
#define MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_CLEARCONDITIONINFODICONLY_OFFSET UNITYSDK_OFFSET(0xB8926D0)
#define MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_GETCONDITIONINFOBYGUID_OFFSET UNITYSDK_OFFSET(0xB892AF0)
#define MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_GETTASKCONDITIONINFOBYGUID_OFFSET UNITYSDK_OFFSET(0xB8925C0)
#define MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_GET__CHAPTERDATA_OFFSET UNITYSDK_OFFSET(0xB8924A0)
#define MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_GET__TASKCFGDATA_OFFSET UNITYSDK_OFFSET(0xB892410)
#define MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_GET__TASKDATA_OFFSET UNITYSDK_OFFSET(0xB892530)
#define MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_REMOVEALLCONDITION_OFFSET UNITYSDK_OFFSET(0xB8927E0)
#define MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_REMOVECONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xB892C20)
#define MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB892A90)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int TaskConditionData_TypeDefinitionIndex = 9240;

	class TaskConditionData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::NewTask::TaskConditionInfo*>* _conditionInfoDic; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void AddCondition(::miHoYo::HYG::NewTask::TaskConditionInfo* B7C00C0FCC991C46)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::NewTask::TaskConditionInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_ADDCONDITION_OFFSET))(this, B7C00C0FCC991C46);
		}

		::miHoYo::HYG::NewTask::TaskConditionInfo* GetTaskConditionInfoByGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::NewTask::TaskConditionInfo*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_GETTASKCONDITIONINFOBYGUID_OFFSET))(this, FACD45542242DFC4);
		}

		::miHoYo::HYG::NewTask::TaskData* get__taskData()
		{
			return ((::miHoYo::HYG::NewTask::TaskData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_GET__TASKDATA_OFFSET))(this);
		}

		::System::Void ClearConditionInfoDicOnly()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_CLEARCONDITIONINFODICONLY_OFFSET))(this);
		}

		::System::Void RemoveAllCondition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_REMOVEALLCONDITION_OFFSET))(this);
		}

		::miHoYo::HYG::NewTask::TaskConditionInfo* GetConditionInfoByGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::NewTask::TaskConditionInfo*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_GETCONDITIONINFOBYGUID_OFFSET))(this, FACD45542242DFC4);
		}

		::miHoYo::HYG::NewTask::ChapterData* get__chapterData()
		{
			return ((::miHoYo::HYG::NewTask::ChapterData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_GET__CHAPTERDATA_OFFSET))(this);
		}

		::System::Boolean RemoveConditionTree(::Proto::ConditionTreeNode* F9E9D91BADCD0AD3)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_REMOVECONDITIONTREE_OFFSET))(this, F9E9D91BADCD0AD3);
		}

		::miHoYo::HYG::NewTask::TaskCfgData* get__taskCfgData()
		{
			return ((::miHoYo::HYG::NewTask::TaskCfgData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_TASKCONDITIONDATA_GET__TASKCFGDATA_OFFSET))(this);
		}
	};
}
