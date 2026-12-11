#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1FB7E544E1AD9E1.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class CfgBTRemoveClothesNode; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_REMOVECLOTHESNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB55ECC0)
#define MIHOYO_HYG_AI_BT_REMOVECLOTHESNODE_ISALLTARGETCLOTHESOFF_OFFSET UNITYSDK_OFFSET(0xB55E7F0)
#define MIHOYO_HYG_AI_BT_REMOVECLOTHESNODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB55E9F0)
#define MIHOYO_HYG_AI_BT_REMOVECLOTHESNODE_ONPERFORMCOMPLETE_OFFSET UNITYSDK_OFFSET(0xB55EBC0)
#define MIHOYO_HYG_AI_BT_REMOVECLOTHESNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB55EA90)
#define MIHOYO_HYG_AI_BT_REMOVECLOTHESNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xB55ECA0)
#define MIHOYO_HYG_AI_BT_REMOVECLOTHESNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB55ECB0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int RemoveClothesNode_TypeDefinitionIndex = 7914;

	class RemoveClothesNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>* _clothInfoBuffer; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _withPerform; // 0x60
		::System::Action* _onPerformCompleteAction; // 0x68
		::System::Collections::Generic::List_1<::System::UInt32>* _targetOutfits; // 0x70
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::List_1<::System::UInt32>*>* _outfitIds; // 0x78
		::System::Int32 _completedPerformances; // 0x80

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTRemoveClothesNode* F2F429A266C889C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTRemoveClothesNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REMOVECLOTHESNODE__CTOR_OFFSET))(this, A49D34EC4D431153, F2F429A266C889C1);
		}

		::System::Boolean IsAllTargetClothesOff()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REMOVECLOTHESNODE_ISALLTARGETCLOTHESOFF_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REMOVECLOTHESNODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnPerformComplete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REMOVECLOTHESNODE_ONPERFORMCOMPLETE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REMOVECLOTHESNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REMOVECLOTHESNODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_REMOVECLOTHESNODE_INITIALIZE_OFFSET))(this);
		}
	};
}
