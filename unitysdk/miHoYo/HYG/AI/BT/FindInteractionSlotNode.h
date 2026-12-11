#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractInfo.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::AI::BT { class CfgBTFindInteractionSlotNode; }

#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9D95810)
#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x9D95BC0)
#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9D95790)
#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x9D95780)
#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x9D95C60)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int FindInteractionSlotNode_TypeDefinitionIndex = 22982;

	class FindInteractionSlotNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::InteractInfo>* _cachedInteractionTagsDict; // 0x58
		::miHoYo::HYG::AI::BT::CfgBTFindInteractionSlotNode* _cfg; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTFindInteractionSlotNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTFindInteractionSlotNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
