#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ConditionTreeNode; }
namespace Proto { class NpcFavor; }
namespace Proto { class NpcFavorChangeNotify; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class NpcGrowthModule_BargainData; }
namespace miHoYo::HYG { class NpcGrowthModule_NpcNickNameData; }

#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_DESTROY_OFFSET UNITYSDK_OFFSET(0x9D12480)
#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GETCONDITIONSTR_OFFSET UNITYSDK_OFFSET(0x9D1AD50)
#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GETCURRTASKID_OFFSET UNITYSDK_OFFSET(0x9D18C00)
#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GETONEGIFT_OFFSET UNITYSDK_OFFSET(0x9D13330)
#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GET_BARGAINDATA_OFFSET UNITYSDK_OFFSET(0x9D1B4B0)
#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GET_HASCONDITION_OFFSET UNITYSDK_OFFSET(0x9D0EF30)
#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GET_INTERACTCFGID_OFFSET UNITYSDK_OFFSET(0x9D1B4C0)
#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GET_ISCONDITONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x9D180F0)
#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GET_NICKNAMEDATA_OFFSET UNITYSDK_OFFSET(0x9D1B4A0)
#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GET_NPCVOLUNTARYGIFTID_OFFSET UNITYSDK_OFFSET(0x9D1B480)
#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_ONUPDATECONDITIONNOTIFY_OFFSET UNITYSDK_OFFSET(0x9D1B520)
#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0x9D130C0)
#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_REQUESTNPCTOSENDRETURNGIFT_OFFSET UNITYSDK_OFFSET(0x9D1B760)
#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_SET_INTERACTCFGID_OFFSET UNITYSDK_OFFSET(0x9D1B4D0)
#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_SET_NPCVOLUNTARYGIFTID_OFFSET UNITYSDK_OFFSET(0x9D1B490)
#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9D18930)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcGrowthModule_FavourData_TypeDefinitionIndex = 22797;

	class NpcGrowthModule_FavourData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* gifts; // 0x10
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _conditionGUIDs; // 0x18
		::miHoYo::HYG::NpcGrowthModule_NpcNickNameData* _nickNameData; // 0x20
		::HYGProtoTool::ProtoRef_1<::Proto::ConditionTreeNode*> _conditionRef; // 0x28
		::System::Byte _padding0[0x8];
		::miHoYo::HYG::NpcGrowthModule_BargainData* _bargainData; // 0x38
		::System::Int32 lastGiftLevel; // 0x40
		::System::Boolean _isConditionCompleted; // 0x44
		::System::Boolean needRefreshCondition; // 0x45
		::System::Boolean finishFavorLockPopup; // 0x46
		::System::Boolean needShowLevelUpwPerformance; // 0x47
		::System::UInt32 npcId; // 0x48
		::System::Int32 _interactCfgId_k__BackingField; // 0x4C
		::System::UInt32 _NpcVoluntaryGiftId_k__BackingField; // 0x50
		::System::Int32 lv; // 0x54
		::System::Int32 favour; // 0x58

		::System::Void _ctor(::Proto::NpcFavor* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavor*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA__CTOR_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean get_hasCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GET_HASCONDITION_OFFSET))(this);
		}

		::System::Boolean get_isConditonCompleted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GET_ISCONDITONCOMPLETED_OFFSET))(this);
		}

		::System::String* GetConditionStr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GETCONDITIONSTR_OFFSET))(this);
		}

		::System::UInt32 GetCurrTaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GETCURRTASKID_OFFSET))(this);
		}

		::System::UInt32 get_NpcVoluntaryGiftId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GET_NPCVOLUNTARYGIFTID_OFFSET))(this);
		}

		::System::Void set_NpcVoluntaryGiftId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_SET_NPCVOLUNTARYGIFTID_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::NpcGrowthModule_NpcNickNameData* get_NickNameData()
		{
			return ((::miHoYo::HYG::NpcGrowthModule_NpcNickNameData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GET_NICKNAMEDATA_OFFSET))(this);
		}

		::miHoYo::HYG::NpcGrowthModule_BargainData* get_BargainData()
		{
			return ((::miHoYo::HYG::NpcGrowthModule_BargainData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GET_BARGAINDATA_OFFSET))(this);
		}

		::System::Int32 get_interactCfgId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GET_INTERACTCFGID_OFFSET))(this);
		}

		::System::Void set_interactCfgId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_SET_INTERACTCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnUpdateConditionNotify(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_ONUPDATECONDITIONNOTIFY_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_DESTROY_OFFSET))(this);
		}

		::System::Void RefreshData(::Proto::NpcFavorChangeNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorChangeNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_REFRESHDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void RequestNpcToSendReturnGift(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_REQUESTNPCTOSENDRETURNGIFT_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Int32 GetOneGift()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURDATA_GETONEGIFT_OFFSET))(this);
		}
	};
}
