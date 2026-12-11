#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/QueryListResult_1.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class BtQueryNode; }
namespace miHoYo::HYG::AI::BT { class CfgBTPQSNode; }

#define MIHOYO_HYG_AI_BT_PQSNODE_CHECKTARGET_OFFSET UNITYSDK_OFFSET(0xD4F81D0)
#define MIHOYO_HYG_AI_BT_PQSNODE_TRYSETBB_1_OFFSET UNITYSDK_OFFSET(0xD4F85F0)
#define MIHOYO_HYG_AI_BT_PQSNODE_TRYSETBB_OFFSET UNITYSDK_OFFSET(0xD4F8280)
#define MIHOYO_HYG_AI_BT_PQSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F8830)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int PQSNode_TypeDefinitionIndex = 18908;

	class PQSNode
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _cacheList; // 0xB0

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTPQSNode* B689296A1EA608B3, ::miHoYo::HYG::AI::BT::BtQueryNode* FB114E0661DF0A10)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTPQSNode*, ::miHoYo::HYG::AI::BT::BtQueryNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PQSNODE__CTOR_OFFSET))(this, A49D34EC4D431153, B689296A1EA608B3, FB114E0661DF0A10);
		}

		::System::Boolean CheckTarget(::UnityEngine::Vector3 E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PQSNODE_CHECKTARGET_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void TrySetBb(::miHoYo::HYG::QueryListResult_1<::UnityEngine::Vector3> F7BAADBF2C05C45F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryListResult_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PQSNODE_TRYSETBB_OFFSET))(this, F7BAADBF2C05C45F);
		}

		::System::Void TrySetBb_1(::UnityEngine::Vector3 E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PQSNODE_TRYSETBB_1_OFFSET))(this, E3528DD04464D710);
		}
	};
}
