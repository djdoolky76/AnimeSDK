#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/QueryListResult_1.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class BtQueryNode; }
namespace miHoYo::HYG::AI::BT { class CfgBTSyncRunPQSNode; }

#define MIHOYO_HYG_AI_BT_SYNCRUNPQSNODE_CHECKTARGET_OFFSET UNITYSDK_OFFSET(0x9C78000)
#define MIHOYO_HYG_AI_BT_SYNCRUNPQSNODE_TRYSETBB_1_OFFSET UNITYSDK_OFFSET(0x9C780B0)
#define MIHOYO_HYG_AI_BT_SYNCRUNPQSNODE_TRYSETBB_OFFSET UNITYSDK_OFFSET(0x9C77C90)
#define MIHOYO_HYG_AI_BT_SYNCRUNPQSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C77B90)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SyncRunPQSNode_TypeDefinitionIndex = 22664;

	class SyncRunPQSNode
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _cacheList; // 0xB0

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTSyncRunPQSNode* B689296A1EA608B3, ::miHoYo::HYG::AI::BT::BtQueryNode* FB114E0661DF0A10)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTSyncRunPQSNode*, ::miHoYo::HYG::AI::BT::BtQueryNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SYNCRUNPQSNODE__CTOR_OFFSET))(this, A49D34EC4D431153, B689296A1EA608B3, FB114E0661DF0A10);
		}

		::System::Void TrySetBb(::miHoYo::HYG::QueryListResult_1<::UnityEngine::Vector3> F7BAADBF2C05C45F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryListResult_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SYNCRUNPQSNODE_TRYSETBB_OFFSET))(this, F7BAADBF2C05C45F);
		}

		::System::Boolean CheckTarget(::UnityEngine::Vector3 E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SYNCRUNPQSNODE_CHECKTARGET_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void TrySetBb_1(::UnityEngine::Vector3 E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SYNCRUNPQSNODE_TRYSETBB_1_OFFSET))(this, E3528DD04464D710);
		}
	};
}
