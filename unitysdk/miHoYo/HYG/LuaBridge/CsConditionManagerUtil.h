#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/Condition/ConditionFinishType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ClientEventType.h"
#include "unitysdk/miHoYo/HYG/ConditionModuleType.h"

namespace HYGProtoTool::Condition { class ConditionTreeNode; }
namespace HYGProtoTool::Condition { class DetailCondition; }
namespace Proto { class Condition; }
namespace Proto { class ConditionTreeNode; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ConditionConsumeItem; }
namespace miHoYo::HYG { class EventCenter_CSCallLuaDataClass; }

#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ADDCONDITIONINFO_OFFSET UNITYSDK_OFFSET(0xB8A48B0)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ADDSAVETOSERVERCONDITION_OFFSET UNITYSDK_OFFSET(0xB8A3F60)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_CLEARDATA_OFFSET UNITYSDK_OFFSET(0xB8A3A60)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_CONDITIONISFINISH_1_OFFSET UNITYSDK_OFFSET(0xB8A44E0)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_CONDITIONISFINISH_OFFSET UNITYSDK_OFFSET(0xB8A4320)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_DELECTCONDITION_OFFSET UNITYSDK_OFFSET(0xB8A5D10)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETCONDITIONBRANCHBYGUID_OFFSET UNITYSDK_OFFSET(0xB8A5BC0)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETCONDITIONCONSUMEITEM_OFFSET UNITYSDK_OFFSET(0xB8A3B90)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETCONDITIONDONATE_OFFSET UNITYSDK_OFFSET(0xB8A4BE0)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETCONDITIONNODE_OFFSET UNITYSDK_OFFSET(0xB8A4F40)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETCONDITIONPROGRESS_OFFSET UNITYSDK_OFFSET(0xB8A31E0)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETCONSUMEITEMCONDITIONINFOS_OFFSET UNITYSDK_OFFSET(0xB8A56D0)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETCONSUMEITEMVALUE_OFFSET UNITYSDK_OFFSET(0xB8A5E50)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETDETAILCONDITION_OFFSET UNITYSDK_OFFSET(0xB8A5310)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETDONATECONDITIONINFOS_OFFSET UNITYSDK_OFFSET(0xB8A4A90)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GET_ISCANCREATTRIGGER_OFFSET UNITYSDK_OFFSET(0xB8A2FF0)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_HASCLIENTEVENTCONDITIONBYCLIENTEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xB8A30A0)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISCLIENTCONDITION_1_OFFSET UNITYSDK_OFFSET(0xB8A40A0)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISCLIENTCONDITION_OFFSET UNITYSDK_OFFSET(0xB8A41E0)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISCLIENTEVENT_1_OFFSET UNITYSDK_OFFSET(0xB8A3560)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISCLIENTEVENT_OFFSET UNITYSDK_OFFSET(0xB8A3420)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISCLIENTINTERACTION_OFFSET UNITYSDK_OFFSET(0xB8A2590)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISCREATTRIGGER_1_OFFSET UNITYSDK_OFFSET(0xB8A3E20)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISCREATTRIGGER_OFFSET UNITYSDK_OFFSET(0xB8A3CE0)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISMINIGAME_1_OFFSET UNITYSDK_OFFSET(0xB8A4630)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISMINIGAME_OFFSET UNITYSDK_OFFSET(0xB8A4770)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xB8A5820)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISPERFORM_1_OFFSET UNITYSDK_OFFSET(0xB8A5590)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISPERFORM_OFFSET UNITYSDK_OFFSET(0xB8A5450)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISSAVETOSERVERCONDITION_1_OFFSET UNITYSDK_OFFSET(0xB8A51D0)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISSAVETOSERVERCONDITION_OFFSET UNITYSDK_OFFSET(0xB8A5090)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISSERVERCONDITION_1_OFFSET UNITYSDK_OFFSET(0xB8A37E0)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISSERVERCONDITION_OFFSET UNITYSDK_OFFSET(0xB8A3920)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISWATERINGATPOSITION_OFFSET UNITYSDK_OFFSET(0xB8A36A0)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ONECONDITIONISFINISH_OFFSET UNITYSDK_OFFSET(0xB8A5A80)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_PARSECONDITIONTREE_1_OFFSET UNITYSDK_OFFSET(0xB8A2A60)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_PARSECONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xB8A2910)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_REFRESHTRIGGER_OFFSET UNITYSDK_OFFSET(0xB8A5950)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_REGISTERCONDITIONTREE_1_OFFSET UNITYSDK_OFFSET(0xB8A2E70)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_REGISTERCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xB8A2D10)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_REMOVESAVETOSERVERCONDITION_OFFSET UNITYSDK_OFFSET(0xB8A27D0)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_UNREGISTERCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0xB8A2BC0)
#define MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xB8A2D00)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsConditionManagerUtil_TypeDefinitionIndex = 9360;

	class CsConditionManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>* GetDonateConditionInfos(::HYGProtoTool::Condition::ConditionTreeNode* A6621F4F7CDB2620, ::Proto::ConditionTreeNode* AFDB37871CED39E1)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>*(*)(::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETDONATECONDITIONINFOS_OFFSET))(A6621F4F7CDB2620, AFDB37871CED39E1);
		}

		static ::System::Void RemoveSaveToServerCondition(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_REMOVESAVETOSERVERCONDITION_OFFSET))(FACD45542242DFC4);
		}

		static ::HYGProtoTool::Condition::ConditionTreeNode* GetConditionNode(::System::String* E2F6AC8775309C6E)
		{
			return ((::HYGProtoTool::Condition::ConditionTreeNode*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETCONDITIONNODE_OFFSET))(E2F6AC8775309C6E);
		}

		static ::HYGProtoTool::Condition::DetailCondition* GetDetailCondition(::System::String* E2F6AC8775309C6E)
		{
			return ((::HYGProtoTool::Condition::DetailCondition*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETDETAILCONDITION_OFFSET))(E2F6AC8775309C6E);
		}

		static ::System::Collections::Generic::HashSet_1<::System::UInt64>* RegisterConditionTree(::miHoYo::HYG::ConditionModuleType AFF3DFF529E6FCD7, ::HYGProtoTool::Condition::ConditionTreeNode* FA9A1F863624553E, ::Proto::ConditionTreeNode* F00048543748321A, ::System::Action_1<::System::UInt64>* FB2C57D0A9356617)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::miHoYo::HYG::ConditionModuleType, ::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*, ::System::Action_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_REGISTERCONDITIONTREE_OFFSET))(AFF3DFF529E6FCD7, FA9A1F863624553E, F00048543748321A, FB2C57D0A9356617);
		}

		static ::System::Boolean IsClientEvent(::System::UInt32 E7485E8D131A97C7)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISCLIENTEVENT_OFFSET))(E7485E8D131A97C7);
		}

		static ::System::Boolean IsServerCondition(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
		{
			return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISSERVERCONDITION_OFFSET))(FB8DE5CB89BC8E69);
		}

		static ::System::Boolean ConditionIsFinish(::Proto::ConditionTreeNode* BC540AF61DCC47B7)
		{
			return ((::System::Boolean(*)(::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_CONDITIONISFINISH_OFFSET))(BC540AF61DCC47B7);
		}

		static ::System::Boolean get_isCanCreatTrigger()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GET_ISCANCREATTRIGGER_OFFSET))();
		}

		static ::System::Boolean IsServerCondition_1(::System::UInt32 E7485E8D131A97C7)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISSERVERCONDITION_1_OFFSET))(E7485E8D131A97C7);
		}

		static ::System::Boolean IsWateringAtPosition(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
		{
			return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISWATERINGATPOSITION_OFFSET))(FB8DE5CB89BC8E69);
		}

		static ::System::Boolean IsPerform(::System::UInt32 E7485E8D131A97C7)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISPERFORM_OFFSET))(E7485E8D131A97C7);
		}

		static ::System::Void RefreshTrigger()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_REFRESHTRIGGER_OFFSET))();
		}

		static ::System::Boolean IsMiniGame(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
		{
			return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISMINIGAME_OFFSET))(FB8DE5CB89BC8E69);
		}

		static ::System::Boolean OneConditionIsFinish(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ONECONDITIONISFINISH_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Boolean IsClientCondition(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
		{
			return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISCLIENTCONDITION_OFFSET))(FB8DE5CB89BC8E69);
		}

		static ::System::Boolean IsSaveToServerCondition(::System::UInt32 E7485E8D131A97C7)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISSAVETOSERVERCONDITION_OFFSET))(E7485E8D131A97C7);
		}

		static ::System::Void AddSaveToServerCondition(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ADDSAVETOSERVERCONDITION_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Boolean IsClientCondition_1(::System::UInt32 FB8DE5CB89BC8E69)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISCLIENTCONDITION_1_OFFSET))(FB8DE5CB89BC8E69);
		}

		static ::System::Void RegisterConditionTree_1(::System::Collections::Generic::List_1<::System::UInt64>* F3E4189A456A87AD, ::miHoYo::HYG::ConditionModuleType AFF3DFF529E6FCD7, ::HYGProtoTool::Condition::ConditionTreeNode* FA9A1F863624553E, ::Proto::ConditionTreeNode* F00048543748321A, ::System::Action_1<::System::UInt64>* FB2C57D0A9356617)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt64>*, ::miHoYo::HYG::ConditionModuleType, ::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*, ::System::Action_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_REGISTERCONDITIONTREE_1_OFFSET))(F3E4189A456A87AD, AFF3DFF529E6FCD7, FA9A1F863624553E, F00048543748321A, FB2C57D0A9356617);
		}

		static ::System::Boolean IsMiniGame_1(::System::UInt32 E7485E8D131A97C7)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISMINIGAME_1_OFFSET))(E7485E8D131A97C7);
		}

		static ::System::UInt64 AddConditionInfo(::miHoYo::HYG::ConditionModuleType AFF3DFF529E6FCD7, ::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::Proto::Condition* AFDB37871CED39E1, ::System::Action_1<::System::UInt64>* FB2C57D0A9356617)
		{
			return ((::System::UInt64(*)(::miHoYo::HYG::ConditionModuleType, ::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*, ::System::Action_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ADDCONDITIONINFO_OFFSET))(AFF3DFF529E6FCD7, A6621F4F7CDB2620, AFDB37871CED39E1, FB2C57D0A9356617);
		}

		static ::System::Void ParseConditionTree(::Proto::ConditionTreeNode* AFDB37871CED39E1, ::System::Action_1<::Proto::Condition*>* BD713F337BE6FEE4)
		{
			return ((::System::Void(*)(::Proto::ConditionTreeNode*, ::System::Action_1<::Proto::Condition*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_PARSECONDITIONTREE_OFFSET))(AFDB37871CED39E1, BD713F337BE6FEE4);
		}

		static ::System::Void DelectCondition(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_DELECTCONDITION_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>* GetConsumeItemConditionInfos(::HYGProtoTool::Condition::ConditionTreeNode* A6621F4F7CDB2620, ::Proto::ConditionTreeNode* AFDB37871CED39E1)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>*(*)(::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETCONSUMEITEMCONDITIONINFOS_OFFSET))(A6621F4F7CDB2620, AFDB37871CED39E1);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>* GetConsumeItemValue(::HYGProtoTool::Condition::ConditionTreeNode* A6621F4F7CDB2620, ::Proto::ConditionTreeNode* AFDB37871CED39E1)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionConsumeItem*>*(*)(::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETCONSUMEITEMVALUE_OFFSET))(A6621F4F7CDB2620, AFDB37871CED39E1);
		}

		static ::System::Boolean HasClientEventConditionByClientEventType(::miHoYo::HYG::ClientEventType ED882E57B79143AB)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ClientEventType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_HASCLIENTEVENTCONDITIONBYCLIENTEVENTTYPE_OFFSET))(ED882E57B79143AB);
		}

		static ::System::Boolean IsCreatTrigger(::System::UInt32 E7485E8D131A97C7)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISCREATTRIGGER_OFFSET))(E7485E8D131A97C7);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISNULL_OFFSET))();
		}

		static ::miHoYo::HYG::ConditionConsumeItem* GetConditionConsumeItem(::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::Proto::Condition* AFDB37871CED39E1)
		{
			return ((::miHoYo::HYG::ConditionConsumeItem*(*)(::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETCONDITIONCONSUMEITEM_OFFSET))(A6621F4F7CDB2620, AFDB37871CED39E1);
		}

		static ::System::Void ClearData()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_CLEARDATA_OFFSET))();
		}

		static ::System::Boolean IsSaveToServerCondition_1(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
		{
			return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISSAVETOSERVERCONDITION_1_OFFSET))(FB8DE5CB89BC8E69);
		}

		static ::miHoYo::HYG::ConditionConsumeItem* GetConditionDonate(::HYGProtoTool::Condition::DetailCondition* A6621F4F7CDB2620, ::Proto::Condition* AFDB37871CED39E1)
		{
			return ((::miHoYo::HYG::ConditionConsumeItem*(*)(::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETCONDITIONDONATE_OFFSET))(A6621F4F7CDB2620, AFDB37871CED39E1);
		}

		static ::System::Void ParseConditionTree_1(::HYGProtoTool::Condition::ConditionTreeNode* A6621F4F7CDB2620, ::Proto::ConditionTreeNode* AFDB37871CED39E1, ::System::Action_2<::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*>* BD713F337BE6FEE4)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*, ::System::Action_2<::HYGProtoTool::Condition::DetailCondition*, ::Proto::Condition*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_PARSECONDITIONTREE_1_OFFSET))(A6621F4F7CDB2620, AFDB37871CED39E1, BD713F337BE6FEE4);
		}

		static ::System::Boolean IsPerform_1(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
		{
			return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISPERFORM_1_OFFSET))(FB8DE5CB89BC8E69);
		}

		static ::Proto::ConditionTreeNode* GetConditionBranchByGuid(::Proto::ConditionTreeNode* BC540AF61DCC47B7, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::Proto::ConditionTreeNode*(*)(::Proto::ConditionTreeNode*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETCONDITIONBRANCHBYGUID_OFFSET))(BC540AF61DCC47B7, FACD45542242DFC4);
		}

		static ::System::Boolean IsCreatTrigger_1(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
		{
			return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISCREATTRIGGER_1_OFFSET))(FB8DE5CB89BC8E69);
		}

		static ::System::Boolean ConditionIsFinish_1(::Proto::ConditionTreeNode* BC540AF61DCC47B7, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::Proto::ConditionTreeNode*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_CONDITIONISFINISH_1_OFFSET))(BC540AF61DCC47B7, FACD45542242DFC4);
		}

		static ::miHoYo::HYG::EventCenter_CSCallLuaDataClass* GetConditionProgress(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::EventCenter_CSCallLuaDataClass*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_GETCONDITIONPROGRESS_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Boolean IsClientInteraction(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
		{
			return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISCLIENTINTERACTION_OFFSET))(FB8DE5CB89BC8E69);
		}

		static ::System::Collections::Generic::HashSet_1<::System::UInt64>* UnregisterConditionTree(::Proto::ConditionTreeNode* F00048543748321A)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_UNREGISTERCONDITIONTREE_OFFSET))(F00048543748321A);
		}

		static ::System::Boolean IsClientEvent_1(::HYGProtoTool::Condition::ConditionFinishType FB8DE5CB89BC8E69)
		{
			return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionFinishType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCONDITIONMANAGERUTIL_ISCLIENTEVENT_1_OFFSET))(FB8DE5CB89BC8E69);
		}
	};
}
