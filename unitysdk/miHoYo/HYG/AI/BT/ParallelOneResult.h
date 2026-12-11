#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CompositeLinesNode.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class CfgBTParallelOneResultNode; }

#define MIHOYO_HYG_AI_BT_PARALLELONERESULT_UPDATE_OFFSET UNITYSDK_OFFSET(0xD3FDBE0)
#define MIHOYO_HYG_AI_BT_PARALLELONERESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xD3FDDA0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ParallelOneResult_TypeDefinitionIndex = 18396;

	class ParallelOneResult : public ::miHoYo::HYG::AI::BT::CompositeLinesNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTParallelOneResultNode* _cfg; // 0x60

		::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* E72C15F04FA3CC05, ::miHoYo::HYG::AI::BT::CfgBTParallelOneResultNode* A9FF222B598023D1, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*, ::miHoYo::HYG::AI::BT::CfgBTParallelOneResultNode*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLELONERESULT__CTOR_OFFSET))(this, E72C15F04FA3CC05, A9FF222B598023D1, A49D34EC4D431153);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PARALLELONERESULT_UPDATE_OFFSET))(this, E137857F053F828C);
		}
	};
}
