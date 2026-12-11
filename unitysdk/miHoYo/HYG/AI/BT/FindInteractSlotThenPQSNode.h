#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECE19F97AE76B066.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/Priority.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractInfo.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/QueryListResult_1.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T> class QueryConfig_1; }
namespace miHoYo::HYG::AI::BT { class CfgBTFindInteractSlotThenPQSNode; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_BREAK_OFFSET UNITYSDK_OFFSET(0xC8EB720)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_COLLECTSLOTSFORTAG_OFFSET UNITYSDK_OFFSET(0xC8E93F0)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_COMPAREBYSCORESTATIC_OFFSET UNITYSDK_OFFSET(0xC8EC130)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_COMPUTEDISTANCESORTKEY_OFFSET UNITYSDK_OFFSET(0xC8EB300)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_COMPUTEFACEDIRSORTKEY_OFFSET UNITYSDK_OFFSET(0xC8EA8E0)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xC8EC240)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_FINISHSLOTCOLLECTION_OFFSET UNITYSDK_OFFSET(0xC8EB640)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC8EB9C0)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_ISNONFURNITUREINTERACTTAG_OFFSET UNITYSDK_OFFSET(0xC8EA540)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_ONPQSPROCESSED_OFFSET UNITYSDK_OFFSET(0xC8E9930)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_RESETSLOTCOLLECTION_OFFSET UNITYSDK_OFFSET(0xC8EAD40)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_RUNPQS_OFFSET UNITYSDK_OFFSET(0xC8E9F60)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_SORTSLOTSBYDISTANCE_OFFSET UNITYSDK_OFFSET(0xC8EB0B0)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_SORTSLOTSBYFACEDIR_OFFSET UNITYSDK_OFFSET(0xC8EA690)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_SORTSLOTS_OFFSET UNITYSDK_OFFSET(0xC8E9740)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_TRYCOLLECTSLOTS_OFFSET UNITYSDK_OFFSET(0xC8EB430)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_TRYTRIGGERSECONDARYINTERACTION_OFFSET UNITYSDK_OFFSET(0xC8EB7E0)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE__CCTOR_OFFSET UNITYSDK_OFFSET(0xC8EA620)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8EAE80)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE___IFIXBASEPROXY_BREAK_OFFSET UNITYSDK_OFFSET(0xC8EB710)
#define MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC8E9920)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int FindInteractSlotThenPQSNode_TypeDefinitionIndex = 14791;

	class FindInteractSlotThenPQSNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		static ::System::Comparison_1<::miHoYo::HYG::Entities::InteractInfo>** StaticGet_s_compareByScore()
		{
			return (::System::Comparison_1<::miHoYo::HYG::Entities::InteractInfo>**)Il2CppClass::FromTypeDefinitionIndex(FindInteractSlotThenPQSNode_TypeDefinitionIndex)->GetStaticField(0xFC30, 2);
		}
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _targetEntityGuid; // 0x58
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _targetDirectionKey; // 0x60
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _interactTagKey; // 0x70
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractInfo>* _slotScratch; // 0x80
		::miHoYo::HYG::QueryConfig_1<::UnityEngine::Vector3>* _queryConfig; // 0x88
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _slotIdKey; // 0x90
		::miHoYo::HYG::DataSharing::BbVarParams* _bbParams; // 0xA0
		::System::String* _pqsConfigAsset; // 0xA8
		::System::Action_1<::miHoYo::HYG::QueryListResult_1<::UnityEngine::Vector3>>* _onPqsProcessed; // 0xB0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* _tagBySlotId; // 0xB8
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _interactTag; // 0xC0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _nearToPreferencePoint; // 0xC8
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _targetPositionKey; // 0xD0
		::ECE19F97AE76B066 _ctx; // 0xE0
		::System::Collections::Generic::List_1<::System::Int32>* _curSlotIds; // 0xF0
		::System::Int32 _curSlotIndex; // 0xF8
		::miHoYo::HYG::AI::BT::Priority _priority; // 0xFC
		::UnityEngine::Vector3 _targetCenter; // 0x100
		::System::Boolean _aborted; // 0x10C
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Entities::Entity _owner; // 0x110
		::miHoYo::HYG::Entities::Entity _target; // 0x120

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTFindInteractSlotThenPQSNode* F2F429A266C889C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTFindInteractSlotThenPQSNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE__CTOR_OFFSET))(this, A49D34EC4D431153, F2F429A266C889C1);
		}

		::System::Void CollectSlotsForTag(::miHoYo::HYG::GameplayTags::GameplayTag EFC1F8D39E849527)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_COLLECTSLOTSFORTAG_OFFSET))(this, EFC1F8D39E849527);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnPQSProcessed(::miHoYo::HYG::QueryListResult_1<::UnityEngine::Vector3> F60224A0BF10C6B4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryListResult_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_ONPQSPROCESSED_OFFSET))(this, F60224A0BF10C6B4);
		}

		::System::Void RunPqs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_RUNPQS_OFFSET))(this);
		}

		::System::Void SortSlotsByFaceDir(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractInfo>* A1DCFC54E0C277D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_SORTSLOTSBYFACEDIR_OFFSET))(this, A1DCFC54E0C277D1);
		}

		::System::Void ResetSlotCollection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_RESETSLOTCOLLECTION_OFFSET))(this);
		}

		::System::Void SortSlots(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractInfo>* A1DCFC54E0C277D1, ::miHoYo::HYG::AI::BT::Priority A299E782D6C666C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractInfo>*, ::miHoYo::HYG::AI::BT::Priority))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_SORTSLOTS_OFFSET))(this, A1DCFC54E0C277D1, A299E782D6C666C7);
		}

		::System::Void SortSlotsByDistance(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractInfo>* A1DCFC54E0C277D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::InteractInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_SORTSLOTSBYDISTANCE_OFFSET))(this, A1DCFC54E0C277D1);
		}

		::System::Boolean TryCollectSlots(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_TRYCOLLECTSLOTS_OFFSET))(this, ECBE07B088EA8FC7);
		}

		::System::Boolean FinishSlotCollection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_FINISHSLOTCOLLECTION_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE___IFIXBASEPROXY_BREAK_OFFSET))(this);
		}

		::System::Void Break()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_BREAK_OFFSET))(this);
		}

		::System::Single ComputeFaceDirSortKey(::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_COMPUTEFACEDIRSORTKEY_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::System::Boolean TryTriggerSecondaryInteraction(::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_TRYTRIGGERSECONDARYINTERACTION_OFFSET))(this, F59F0E2EF38A0F99);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Boolean IsNonFurnitureInteractTag(::miHoYo::HYG::GameplayTags::GameplayTag EFC1F8D39E849527)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_ISNONFURNITUREINTERACTTAG_OFFSET))(this, EFC1F8D39E849527);
		}

		static ::System::Int32 CompareByScoreStatic(::miHoYo::HYG::Entities::InteractInfo EFF1A49B2A0B062F, ::miHoYo::HYG::Entities::InteractInfo B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::Entities::InteractInfo, ::miHoYo::HYG::Entities::InteractInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_COMPAREBYSCORESTATIC_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Single ComputeDistanceSortKey(::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_COMPUTEDISTANCESORTKEY_OFFSET))(this, F9DDC8252BE69B4E);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTSLOTTHENPQSNODE_FINALIZE_OFFSET))(this);
		}
	};
}
