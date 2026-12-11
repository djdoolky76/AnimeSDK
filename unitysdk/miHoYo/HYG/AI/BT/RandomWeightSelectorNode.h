#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CompositeNode.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_RANDOMWEIGHTSELECTORNODE_GETRANDOM_OFFSET UNITYSDK_OFFSET(0xC107CD0)
#define MIHOYO_HYG_AI_BT_RANDOMWEIGHTSELECTORNODE_GETWEIGHT_OFFSET UNITYSDK_OFFSET(0xC107920)
#define MIHOYO_HYG_AI_BT_RANDOMWEIGHTSELECTORNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xC107BA0)
#define MIHOYO_HYG_AI_BT_RANDOMWEIGHTSELECTORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC107EC0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int RandomWeightSelectorNode_TypeDefinitionIndex = 11573;

	class RandomWeightSelectorNode : public ::miHoYo::HYG::AI::BT::CompositeNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::Single>*>* _weights; // 0x58

		::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* E72C15F04FA3CC05, ::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::Single>*>* E7A5501C0A465A2F)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::Single>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RANDOMWEIGHTSELECTORNODE__CTOR_OFFSET))(this, E72C15F04FA3CC05, A49D34EC4D431153, E7A5501C0A465A2F);
		}

		::System::Single GetWeight(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RANDOMWEIGHTSELECTORNODE_GETWEIGHT_OFFSET))(this, A49D34EC4D431153);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RANDOMWEIGHTSELECTORNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Int32 GetRandom()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_RANDOMWEIGHTSELECTORNODE_GETRANDOM_OFFSET))(this);
		}
	};
}
