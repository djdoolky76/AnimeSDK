#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class CfgBTFindInteractionSlotFacingNode; }

#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_FILTERBYFACEANGLE_OFFSET UNITYSDK_OFFSET(0x8D2E8C0)
#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8D2EB30)
#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x8D2E410)
#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_PICKBYFACEANGLE_OFFSET UNITYSDK_OFFSET(0x8D2DCD0)
#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_PICKBYSCORE_OFFSET UNITYSDK_OFFSET(0x8D2E2B0)
#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_PICKNEAREST_OFFSET UNITYSDK_OFFSET(0x8D2E6A0)
#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_PICKSLOT_OFFSET UNITYSDK_OFFSET(0x8D2F280)
#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_TRYGETFACEANGLE_OFFSET UNITYSDK_OFFSET(0x8D2DEC0)
#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_TRYTRIGGERSECONDARYINTERACTION_OFFSET UNITYSDK_OFFSET(0x8D2E4C0)
#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D2F550)
#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8D2E8B0)
#define MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x8D2E4B0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int FindInteractionSlotFacingNode_TypeDefinitionIndex = 21053;

	class FindInteractionSlotFacingNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTFindInteractionSlotFacingNode* _cfg; // 0x58
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Single>>* _slots; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTFindInteractionSlotFacingNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTFindInteractionSlotFacingNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Int32 PickByFaceAngle(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::UnityEngine::Vector3 BABA83F8D9F72565)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_PICKBYFACEANGLE_OFFSET))(this, A729875DF9D84702, BABA83F8D9F72565);
		}

		::System::Boolean TryGetFaceAngle(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::System::Int32 F9DDC8252BE69B4E, ::UnityEngine::Vector3 BABA83F8D9F72565, ::System::Single& F94EBBF50F4E7D67)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Int32, ::UnityEngine::Vector3, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_TRYGETFACEANGLE_OFFSET))(this, A729875DF9D84702, F9DDC8252BE69B4E, BABA83F8D9F72565, F94EBBF50F4E7D67);
		}

		::System::Int32 PickByScore()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_PICKBYSCORE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Boolean TryTriggerSecondaryInteraction(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_TRYTRIGGERSECONDARYINTERACTION_OFFSET))(this, A729875DF9D84702, AF861BD530DB4C30);
		}

		::System::Int32 PickNearest(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::UnityEngine::Vector3 AE0C0C38DC1762B8)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_PICKNEAREST_OFFSET))(this, A729875DF9D84702, AE0C0C38DC1762B8);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void FilterByFaceAngle(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::UnityEngine::Vector3 BABA83F8D9F72565)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_FILTERBYFACEANGLE_OFFSET))(this, A729875DF9D84702, BABA83F8D9F72565);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Int32 PickSlot(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::Boolean B16B1E6A9C68FCDC, ::UnityEngine::Vector3 BABA83F8D9F72565)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::System::Boolean, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_FINDINTERACTIONSLOTFACINGNODE_PICKSLOT_OFFSET))(this, A729875DF9D84702, B57A48BA7F25F541, B16B1E6A9C68FCDC, BABA83F8D9F72565);
		}
	};
}
