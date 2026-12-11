#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_DISCARDNPCAFFAIRNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x862E290)
#define MIHOYO_HYG_AI_BT_DISCARDNPCAFFAIRNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x862E480)
#define MIHOYO_HYG_AI_BT_DISCARDNPCAFFAIRNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x862E520)
#define MIHOYO_HYG_AI_BT_DISCARDNPCAFFAIRNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x862E280)
#define MIHOYO_HYG_AI_BT_DISCARDNPCAFFAIRNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x862E270)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int DiscardNpcAffairNode_TypeDefinitionIndex = 224;

	class DiscardNpcAffairNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* eventId; // 0x58

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* F587995595C81441)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISCARDNPCAFFAIRNODE__CTOR_OFFSET))(this, A49D34EC4D431153, F587995595C81441);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISCARDNPCAFFAIRNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISCARDNPCAFFAIRNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISCARDNPCAFFAIRNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DISCARDNPCAFFAIRNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
