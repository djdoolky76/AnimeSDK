#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/QueryListResult_1.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class BtQueryNode; }
namespace miHoYo::HYG::AI::BT { class CfgBTSyncRunEQSNode; }

#define MIHOYO_HYG_AI_BT_SYNCRUNEQSNODE_CHECKTARGET_OFFSET UNITYSDK_OFFSET(0xA60E300)
#define MIHOYO_HYG_AI_BT_SYNCRUNEQSNODE_TRYSETBB_1_OFFSET UNITYSDK_OFFSET(0xA60DFA0)
#define MIHOYO_HYG_AI_BT_SYNCRUNEQSNODE_TRYSETBB_OFFSET UNITYSDK_OFFSET(0xA60D950)
#define MIHOYO_HYG_AI_BT_SYNCRUNEQSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA60E4C0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SyncRunEQSNode_TypeDefinitionIndex = 2779;

	class SyncRunEQSNode
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt64>* _cacheList; // 0xB0

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTSyncRunEQSNode* B689296A1EA608B3, ::miHoYo::HYG::AI::BT::BtQueryNode* FB114E0661DF0A10)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTSyncRunEQSNode*, ::miHoYo::HYG::AI::BT::BtQueryNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SYNCRUNEQSNODE__CTOR_OFFSET))(this, A49D34EC4D431153, B689296A1EA608B3, FB114E0661DF0A10);
		}

		::System::Void TrySetBb(::miHoYo::HYG::QueryListResult_1<::miHoYo::HYG::Entities::Entity> F7BAADBF2C05C45F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryListResult_1<::miHoYo::HYG::Entities::Entity>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SYNCRUNEQSNODE_TRYSETBB_OFFSET))(this, F7BAADBF2C05C45F);
		}

		::System::Void TrySetBb_1(::miHoYo::HYG::Entities::Entity E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SYNCRUNEQSNODE_TRYSETBB_1_OFFSET))(this, E3528DD04464D710);
		}

		::System::Boolean CheckTarget(::miHoYo::HYG::Entities::Entity E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SYNCRUNEQSNODE_CHECKTARGET_OFFSET))(this, E3528DD04464D710);
		}
	};
}
