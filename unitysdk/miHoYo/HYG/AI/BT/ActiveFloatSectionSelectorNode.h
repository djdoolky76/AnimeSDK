#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CompositeLinesNode.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_ACTIVEFLOATSECTIONSELECTORNODE_RESOLVESECTIONINDEX_OFFSET UNITYSDK_OFFSET(0xAF7DDA0)
#define MIHOYO_HYG_AI_BT_ACTIVEFLOATSECTIONSELECTORNODE_TERMINATEALLEXCEPT_OFFSET UNITYSDK_OFFSET(0xAF7E2B0)
#define MIHOYO_HYG_AI_BT_ACTIVEFLOATSECTIONSELECTORNODE_TERMINATEALLSUBLINES_OFFSET UNITYSDK_OFFSET(0xAF7D910)
#define MIHOYO_HYG_AI_BT_ACTIVEFLOATSECTIONSELECTORNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xAF7DA50)
#define MIHOYO_HYG_AI_BT_ACTIVEFLOATSECTIONSELECTORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF7DA20)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ActiveFloatSectionSelectorNode_TypeDefinitionIndex = 5643;

	class ActiveFloatSectionSelectorNode : public ::miHoYo::HYG::AI::BT::CompositeLinesNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _value; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::Single>*>* _sections; // 0x68

		::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* E72C15F04FA3CC05, ::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* E195662459BB85EA, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::Single>*>* B2894514F6C72A08)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::Single>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIVEFLOATSECTIONSELECTORNODE__CTOR_OFFSET))(this, E72C15F04FA3CC05, A49D34EC4D431153, E195662459BB85EA, B2894514F6C72A08);
		}

		::System::Void TerminateAllSublines()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIVEFLOATSECTIONSELECTORNODE_TERMINATEALLSUBLINES_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIVEFLOATSECTIONSELECTORNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Int32 ResolveSectionIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIVEFLOATSECTIONSELECTORNODE_RESOLVESECTIONINDEX_OFFSET))(this);
		}

		::System::Void TerminateAllExcept(::System::Int32 BAEB1F0F40F859B5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_ACTIVEFLOATSECTIONSELECTORNODE_TERMINATEALLEXCEPT_OFFSET))(this, BAEB1F0F40F859B5);
		}
	};
}
